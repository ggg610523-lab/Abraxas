import Abraxas.AST

namespace Abraxas

private def escapeRust (s : String) : String :=
  s.foldl (fun acc c =>
    match c with
    | '\\' => acc ++ "\\\\"
    | '"'  => acc ++ "\\\""
    | '\n' => acc ++ "\\n"
    | '\r' => acc ++ "\\r"
    | '\t' => acc ++ "\\t"
    | c =>
      if c.toNat < 0x20 then acc ++ "\\u{" ++ Nat.repr c.toNat ++ "}"
      else acc.push c) ""

/-- Normalize a validated `<float>` text to canonical Rust `<mant>.<frac>[e<exp>]f64`
    with digits on both sides of the decimal point (handles `.5`, `5.`, `5.e2`, `1e3`). -/
private def emitFloat (t : String) : String :=
  let (mantRaw, expSuffix) := match t.splitOn "e" with
    | [m, e] => (m, "e" ++ e)
    | [_] => match t.splitOn "E" with
      | [m, e] => (m, "e" ++ e)
      | _ => (t, "")
    | _ => (t, "")
  let neg := mantRaw.startsWith "-"
  let digits := if neg then (mantRaw.drop 1).toString else mantRaw
  let (intPart, fracPart) := match digits.splitOn "." with
    | [a, b] => (a, b)
    | [a] => (a, "")
    | _ => (digits, "")
  let intPart := if intPart.isEmpty then "0" else intPart
  let fracPart := if fracPart.isEmpty then "0" else fracPart
  (if neg then "-" else "") ++ intPart ++ "." ++ fracPart ++ expSuffix ++ "f64"

private def binPrec : BinOp → Nat
  | .mul | .div | .mod => 9
  | .add | .sub => 8
  | .lt | .le | .gt | .ge | .eq | .ne => 7
  | .and => 5
  | .or => 4

private def isCmpOp : BinOp → Bool
  | .lt | .le | .gt | .ge | .eq | .ne => true
  | _ => false

/-- Rust operator precedence for minimal, warning-free parentheses. -/
private def exprPrec : Expr → Nat
  | .int v       => if v < 0 then 10 else 11
  | .float t     => if t.startsWith "-" then 10 else 11
  | .un _ _      => 10
  | .bin op _ _  => binPrec op
  | .field _ _ _ => 11
  | .index _ _ _ => 11
  | .enumLit _ _ => 11
  | .mapLit _ _ => 11
  | .mapGet _ _ _ => 11
  | .structLit _ _ => 11
  | .arrayLit _ _ => 11
  | .tupleLit _  => 11
  | _            => 11

private def isCmpExpr : Expr → Bool
  | .bin op _ _ => isCmpOp op
  | _ => false

private def paren (b : Bool) (s : String) : String :=
  if b then "(" ++ s ++ ")" else s

private def ownedTy : Ty → Bool
  | .str | .struct _ | .array _ | .tuple _ | .enum _ | .map _ _ => true
  | _ => false

private def debugFmtTy : Ty → Bool
  | .struct _ | .array _ | .tuple _ | .enum _ | .map _ _ | .unit => true
  | _ => false

private def callTarget (exts : List String) (n : String) : String :=
  if exts.contains n then "abx_externs::" ++ n else n

mutual

/-- Cloning form for owned values in move positions (strings, structs, arrays, tuples). -/
private partial def stringClone? (exts : List String) : Expr → Option String
  | .var n ty => if ownedTy ty then some (n ++ ".clone()") else none
  | .field target fname ty =>
    if ownedTy ty then some (emitExprCtx exts 11 target ++ "." ++ fname ++ ".clone()") else none
  | .index target idx ty =>
    if ownedTy ty then some ("(" ++ emitExprCtx exts 11 target ++ "[" ++ emitExprCtx exts 0 idx ++ " as usize]).clone()") else none
  | _           => none

private partial def emitExprCtx (exts : List String) (ctx : Nat) (e : Expr) : String :=
  let raw := emitRaw exts e
  paren (exprPrec e < ctx) raw

private partial def emitRaw (exts : List String) : Expr → String
  | .int v       => s!"{v}i32"
  | .float t     => emitFloat t
  | .bool true   => "true"
  | .bool false  => "false"
  | .string v    => "String::from(\"" ++ escapeRust v ++ "\")"
  | .var n _     => n
  | .call "len" [a] =>
    "(" ++ emitExprCtx exts 11 a ++ ".len() as i32)"
  | .call "map_has" [m, k] =>
    emitExprCtx exts 11 m ++ ".contains_key(&" ++ emitExprCtx exts 0 k ++ ")"
  | .call "pop" [.var n _] =>
    n ++ ".pop().unwrap()"
  | .call "push" [.var n _, v] =>
    n ++ ".push(" ++ (match stringClone? exts v with | some s => s | none => emitExprCtx exts 0 v) ++ ")"
  | .call n args =>
    callTarget exts n ++ "(" ++ String.intercalate ", " (args.map (fun a =>
      match stringClone? exts a with
      | some s => s
      | none => emitExprCtx exts 0 a)) ++ ")"
  | .bin op l r  =>
    let p := binPrec op
    -- Non-associative operators need parens on the right at equal precedence.
    let rNeed := if op == .sub || op == .div || op == .mod then p + 1 else p
    let ls := emitExprCtx exts p l
    let rs := emitExprCtx exts rNeed r
    let ls := if isCmpOp op && isCmpExpr l then paren true ls else ls
    let rs := if isCmpOp op && isCmpExpr r then paren true rs else rs
    ls ++ " " ++ op.rust ++ " " ++ rs
  | .un op e =>
    let s := emitExprCtx exts 10 e
    if op == .neg && s.startsWith "-" then "-(" ++ s ++ ")" else op.rust ++ s
  | .structLit name fields =>
    name ++ " { " ++ String.intercalate ", " (fields.map (fun kv =>
      kv.1 ++ ": " ++ (match stringClone? exts kv.2 with | some sc => sc | none => emitExprCtx exts 0 kv.2))) ++ " }"
  | .field target fname _ =>
    emitExprCtx exts 11 target ++ "." ++ fname
  | .arrayLit elems _ =>
    "vec![" ++ String.intercalate ", " (elems.map (fun e =>
      match stringClone? exts e with | some s => s | none => emitExprCtx exts 0 e)) ++ "]"
  | .tupleLit elems =>
    "(" ++ String.intercalate ", " (elems.map (fun e =>
      match stringClone? exts e with | some s => s | none => emitExprCtx exts 0 e)) ++
      (if elems.length == 1 then "," else "") ++ ")"
  | .index target idx _ =>
    emitExprCtx exts 11 target ++ "[" ++ emitExprCtx exts 0 idx ++ " as usize]"
  | .enumLit name variant => name ++ "::" ++ variant
  | .mapLit _ _ => "std::collections::HashMap::new()"
  | .mapGet target key valTy =>
    let get := emitExprCtx exts 11 target ++ ".get(&" ++ emitExprCtx exts 0 key ++ ").unwrap()"
    if ownedTy valTy then "(" ++ get ++ ").clone()" else "*" ++ get

end

private def emitExpr (exts : List String) (e : Expr) : String := emitExprCtx exts 0 e

/-- Expression in an ownership-transferring position: clone owned strings so a
    variable remains usable afterwards, matching Abraxas value semantics. -/
private def emitMove (exts : List String) (e : Expr) : String :=
  match stringClone? exts e with
  | some s => s
  | none   => emitExpr exts e

private def emitCallArgs (exts : List String) (args : List Expr) : String :=
  String.intercalate ", " (args.map (emitMove exts))

mutual

/-- Interior of a `{ ... }` block: empty string for `{}`, or newline-indented body. -/
private def blockInterior (exts : List String) (closeIndent : String) (stmts : List Stmt) : String :=
  if stmts.isEmpty then ""
  else "\n" ++ String.intercalate "\n" (stmts.map (emitStmt exts (closeIndent ++ "    "))) ++ "\n" ++ closeIndent

private def emitStmt (exts : List String) (indent : String) : Stmt → String
  | .varBind name ty isMut val =>
    indent ++ "let " ++ (if isMut then "mut " else "") ++ name ++ ": " ++ ty.rust ++
      " = " ++ emitMove exts val ++ ";"
  | .set name val => indent ++ name ++ " = " ++ emitMove exts val ++ ";"
  | .indexSet name idx val =>
    indent ++ name ++ "[" ++ emitExpr exts idx ++ " as usize] = " ++ emitMove exts val ++ ";"
  | .mapSet name key val =>
    indent ++ name ++ ".insert(" ++ emitMove exts key ++ ", " ++ emitMove exts val ++ ");"
  | .print val    =>
    let fmt := match val with
      | .var _ ty | .field _ _ ty | .index _ _ ty => if debugFmtTy ty then "{:?}" else "{}"
      | .structLit _ _ | .arrayLit _ _ | .tupleLit _ => "{:?}"
      | _ => "{}"
    indent ++ "println!(\"" ++ fmt ++ "\", " ++ emitExpr exts val ++ ");"
  | .callStmt "push" (.var n _ :: v :: []) =>
    indent ++ n ++ ".push(" ++ emitMove exts v ++ ");"
  | .callStmt "pop" [.var n _] =>
    indent ++ n ++ ".pop();"
  | .callStmt n args => indent ++ callTarget exts n ++ "(" ++ emitCallArgs exts args ++ ");"
  | .returnStmt none => indent ++ "return;"
  | .returnStmt (some v) => indent ++ "return " ++ emitMove exts v ++ ";"
  | .ifStmt cond thenB elseB =>
    let head := indent ++ "if " ++ emitExpr exts cond ++ " {" ++ blockInterior exts indent thenB ++ "}"
    if elseB.isEmpty then head
    else head ++ " else {" ++ blockInterior exts indent elseB ++ "}"
  | .whileStmt cond body =>
    -- Literal `true` lowers to `loop { ... }` so `rustc -Dwarnings` (`while_true`) stays clean.
    match cond with
    | .bool true => indent ++ "loop {" ++ blockInterior exts indent body ++ "}"
    | _ => indent ++ "while " ++ emitExpr exts cond ++ " {" ++ blockInterior exts indent body ++ "}"
  | .breakStmt    => indent ++ "break;"
  | .continueStmt => indent ++ "continue;"

end

/-- Names mutated anywhere in a block (drives `mut` parameter emission). -/
private def collectExprMutNamesFuel : Nat → Expr → List String
  | 0, _ => []
  | fuel + 1, e =>
    match e with
    | .call "pop" [.var v _] => [v]
    | .call n args => (if n == "push" then match args with | .var v _ :: _ => [v] | _ => [] else []) ++
        args.foldl (fun acc a => acc ++ collectExprMutNamesFuel fuel a) []
    | .bin _ l r => collectExprMutNamesFuel fuel l ++ collectExprMutNamesFuel fuel r
    | .un _ a => collectExprMutNamesFuel fuel a
    | .structLit _ fields => fields.foldl (fun acc (_, v) => acc ++ collectExprMutNamesFuel fuel v) []
    | .field t _ _ => collectExprMutNamesFuel fuel t
    | .arrayLit es _ | .tupleLit es => es.foldl (fun acc a => acc ++ collectExprMutNamesFuel fuel a) []
    | .index t i _ => collectExprMutNamesFuel fuel t ++ collectExprMutNamesFuel fuel i
    | _ => []

private def collectSetNamesFuel : Nat → List Stmt → List String
  | 0, _ => []
  | _ + 1, [] => []
  | fuel + 1, s :: ss =>
    let more := match s with
      | .set n v      => [n] ++ collectExprMutNamesFuel fuel v
      | .varBind _ _ _ v => collectExprMutNamesFuel fuel v
      | .indexSet n i v | .mapSet n i v => [n] ++ collectExprMutNamesFuel fuel i ++ collectExprMutNamesFuel fuel v
      | .print v      => collectExprMutNamesFuel fuel v
      | .callStmt n args =>
        (if (n == "push" || n == "pop") then
          match args with
          | .var v _ :: _ => [v]
          | _ => []
        else []) ++ args.foldl (fun acc a => acc ++ collectExprMutNamesFuel fuel a) []
      | .returnStmt (some v) => collectExprMutNamesFuel fuel v
      | .ifStmt c t e => collectExprMutNamesFuel fuel c ++ collectSetNamesFuel fuel t ++ collectSetNamesFuel fuel e
      | .whileStmt c b => collectExprMutNamesFuel fuel c ++ collectSetNamesFuel fuel b
      | _             => []
    more ++ collectSetNamesFuel fuel ss

private def stmtCost (s : Stmt) : Nat :=
  match s with
  | .ifStmt _ t e => 1 + t.foldl (fun acc x => acc + stmtCost x) 0 + e.foldl (fun acc x => acc + stmtCost x) 0
  | .whileStmt _ b => 1 + b.foldl (fun acc x => acc + stmtCost x) 0
  | _ => 1
termination_by s

private def emitFn (exts : List String) (fn : FnDecl) : String :=
  let setNames := collectSetNamesFuel (fn.stmts.foldl (fun acc s => acc + stmtCost s) 0 + 1) fn.stmts
  let params := fn.params.map (fun p =>
    (if setNames.contains p.name then "mut " else "") ++ p.name ++ ": " ++ p.ty.rust)
  let ret := if fn.ret == .unit then "" else " -> " ++ fn.ret.rust
  (if fn.pub then "pub " else "") ++ "fn " ++ fn.name ++ "(" ++ String.intercalate ", " params ++
    ")" ++ ret ++ " {" ++ blockInterior exts "" fn.stmts ++ "}\n"

-- FFI boundary emission: all `unsafe` is isolated inside `mod abx_externs`.
-- User function bodies emitted above never contain `unsafe` or raw pointers.

private def externRawTy : Ty → String
  | .i32  => "i32"
  | .f64  => "f64"
  | .bool => "i32"
  | .str  => "*const std::os::raw::c_char"
  | .unit => "()"
  | .struct _ | .array _ | .tuple _ | .enum _ | .map _ _ => "i32"

private def externWrapTy : Ty → String
  | .i32  => "i32"
  | .f64  => "f64"
  | .bool => "bool"
  | .str  => "String"
  | .unit => "()"
  | .struct n => n
  | .array _ | .tuple _ | .enum _ | .map _ _ => "i32"

private def externRawParam (i : Nat) (p : Param) : String :=
  "p" ++ toString i ++ ": " ++ externRawTy p.ty

private def externWrapParam (i : Nat) (p : Param) : String :=
  "a" ++ toString i ++ ": " ++ externWrapTy p.ty

private def externArg (i : Nat) (t : Ty) : String :=
  match t with
  | .i32  => "a" ++ toString i
  | .f64  => "a" ++ toString i
  | .bool => "if a" ++ toString i ++ " { 1 } else { 0 }"
  | .str  => "cs" ++ toString i ++ ".as_ptr()"
  | .unit => "()"
  | .struct _ | .array _ | .tuple _ | .enum _ | .map _ _ => "0"

private def emitExternFn (idx : Nat) (e : ExternDecl) : String :=
  let ps := e.params.mapIdx externWrapParam
  let sig := "    pub(crate) fn " ++ e.name ++ "(" ++ String.intercalate ", " ps ++ ")" ++
    (if e.ret == .unit then "" else " -> " ++ externWrapTy e.ret) ++ " {\n"
  let preludes := e.params.mapIdx (fun i p =>
    match p.ty with
    | .str => ["        let cs" ++ toString i ++ " = std::ffi::CString::new(a" ++ toString i ++ ".as_str()).unwrap_or_default();"]
    | _ => []) |>.foldl (· ++ ·) []
  let rawArgs := String.intercalate ", " (e.params.mapIdx (fun i p => externArg i p.ty))
  let call := "unsafe { raw::f" ++ toString idx ++ "(" ++ rawArgs ++ ") }"
  let body :=
    match e.ret with
    | .unit => preludes ++ ["        " ++ call]
    | .i32  => preludes ++ ["        " ++ call]
    | .f64  => preludes ++ ["        " ++ call]
    | .bool =>
      preludes ++ ["        let r = " ++ call ++ ";", "        r != 0"]
    | .str =>
      preludes ++ [
        "        let r = " ++ call ++ ";",
        "        if r.is_null() {",
        "            String::new()",
        "        } else {",
        "            unsafe { std::ffi::CStr::from_ptr(r) }.to_string_lossy().into_owned()",
        "        }"]
    | .struct _ | .array _ | .tuple _ | .enum _ | .map _ _ => preludes ++ ["        " ++ call]
  sig ++ String.intercalate "\n" body ++ "\n    }"

private def emitExternModule (exts : List ExternDecl) : String :=
  if exts.isEmpty then ""
  else
    let rawFns := exts.mapIdx (fun i e =>
      let ps := String.intercalate ", " (e.params.mapIdx externRawParam)
      let ret := if e.ret == .unit then "" else " -> " ++ externRawTy e.ret
      "            #[link_name = \"" ++ e.symbol ++ "\"]\n" ++
      "            pub(super) fn f" ++ toString i ++ "(" ++ ps ++ ")" ++ ret ++ ";")
    let wrapFns := exts.mapIdx emitExternFn
    "mod abx_externs {\n" ++
    "    // FFI boundary generated from <extern> declarations.\n" ++
    "    #[allow(suspicious_runtime_symbol_definitions)]\n" ++
    "    mod raw {\n" ++
    "        unsafe extern \"C\" {\n" ++
    String.intercalate "\n" rawFns ++ "\n" ++
    "        }\n" ++
    "    }\n\n" ++
    String.intercalate "\n\n" wrapFns ++ "\n" ++
    "}\n"

/-- Deterministic Rust emission from a checked Abraxas program. -/
private def emitStruct (s : StructDecl) : String :=
  "#[derive(Clone, Debug)]\nstruct " ++ s.name ++ " {\n" ++
  String.intercalate "\n" (s.fields.map (fun f => "    " ++ f.name ++ ": " ++ f.ty.rust ++ ",")) ++
  "\n}\n"

private def emitEnum (e : EnumDecl) : String :=
  "#[derive(Clone, Debug, PartialEq)]\nenum " ++ e.name ++ " {\n" ++
  String.intercalate "\n" (e.variants.map (fun v => "    " ++ v ++ ",")) ++
  "\n}\n"

/-- Deterministic Rust emission from a checked Abraxas program. -/
def emitProgram (p : Program) : String :=
  let exts := p.externs.map ExternDecl.name
  let header := "#![allow(unused_variables, dead_code)]\n// Generated by Abraxas (Lean 4 kernel). Do not edit.\n\n"
  let structs := String.intercalate "\n" (p.structs.map emitStruct)
  let enums := String.intercalate "\n" (p.enums.map emitEnum)
  let body := String.intercalate "\n" (p.fns.map (emitFn exts))
  let ffi := emitExternModule p.externs
  let mid := if structs.isEmpty then enums else if enums.isEmpty then structs else structs ++ "\n" ++ enums
  let top := if mid.isEmpty then header else header ++ mid ++ "\n"
  if ffi.isEmpty then top ++ body else top ++ body ++ "\n" ++ ffi

end Abraxas
