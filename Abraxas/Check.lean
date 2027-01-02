import Abraxas.Parse

namespace Abraxas

private def err (span : Span) (code : String) (msg : String) (hint : String := "") : Except Diag α :=
  throw { code := code, severity := .error, span := span, message := msg, hint := hint }

structure Sig where
  params : List Ty
  ret    : Ty
  deriving Repr

instance : Inhabited Sig := ⟨⟨[], .unit⟩⟩

structure TypeEnv where
  names   : List String
  structs : List (String × List (String × Ty))
  enums   : List (String × List String)
  deriving Repr

private partial def resolveTyName (env : TypeEnv) (name : String) : Option Ty :=
  if name.startsWith "__array__:" then
    let inner := (name.drop 10).toString
    match resolveTyName env inner with
    | some t => some (.array t)
    | none => none
  else if name.startsWith "__map__:" then
    let inner := (name.drop 8).toString
    match inner.splitOn "|" with
    | [k, v] =>
      match (resolveTyName env k, resolveTyName env v) with
      | (some kt, some vt) => some (.map kt vt)
      | _ => none
    | _ => none
  else if name.startsWith "__tuple__:" then
    let inner := (name.drop 10).toString
    -- simple split (no nested tuple commas in this minimal encoding)
    let parts := inner.splitOn ";"
    let mapped := parts.map (fun p => resolveTyName env p)
    if mapped.any (fun o => o.isNone) then none
    else some (.tuple (mapped.map (fun o => o.getD .unit)))
  else
    match Ty.fromName name with
    | some t => some t
    | none =>
      if env.enums.any (fun kv => kv.1 == name) then some (.enum name)
      else if env.names.contains name then some (.struct name)
      else none

private def sigsOf (env : TypeEnv) (fns : List RawFn) (exts : List RawExtern) : List (String × Sig) :=
  fns.map (fun f => (f.name, {
    params := f.params.map (fun p => match resolveTyName env p.tyName with | some t => t | none => .unit)
    ret := match resolveTyName env f.retName with | some t => t | none => .unit })) ++
  exts.map (fun e => (e.name, {
    params := e.params.map (fun p => match resolveTyName env p.tyName with | some t => t | none => .unit)
    ret := match resolveTyName env e.retName with | some t => t | none => .unit }))

private def lookup (scope : List (String × Ty)) (name : String) : Option Ty :=
  (scope.find? (fun kv => kv.1 == name)).map Prod.snd

private def lookupSig (sigs : List (String × Sig)) (name : String) : Option Sig :=
  (sigs.find? (fun kv => kv.1 == name)).map Prod.snd

private def lookupStruct (structs : List (String × List (String × Ty))) (name : String) : Option (List (String × Ty)) :=
  (structs.find? (fun kv => kv.1 == name)).map Prod.snd

private def lookupEnum (env : TypeEnv) (name : String) : Option (List String) :=
  (env.enums.find? (fun kv => kv.1 == name)).map Prod.snd

-- All tree walks below carry explicit fuel so that termination is provable
-- structurally on `fuel` without external proof obligations. Starting fuel is a
-- computed size bound of the tree, so well-formed trees never exhaust it.

mutual
private def rawExprSize (e : RawExpr) : Nat :=
  match e with
  | .call _ args _ => 1 + rawExprListSize args
  | .un _ e _      => 1 + rawExprSize e
  | .bin _ l r _   => 1 + rawExprSize l + rawExprSize r
  | .structLit _ fields _ => 1 + rawFieldExprsSize fields
  | .field target _ _ => 1 + rawExprSize target
  | .arrayLit elems _ => 1 + rawExprListSize elems
  | .tupleLit elems _ => 1 + rawExprListSize elems
  | .index target idx _ => 1 + rawExprSize target + rawExprSize idx
  | _              => 1
termination_by sizeOf e

private def rawExprListSize : List RawExpr → Nat
  | [] => 0
  | e :: es => rawExprSize e + rawExprListSize es
termination_by es => sizeOf es

private def rawFieldExprsSize : List (String × RawExpr) → Nat
  | [] => 0
  | (_, e) :: rest => rawExprSize e + rawFieldExprsSize rest
termination_by fs => sizeOf fs
end

private def rawStmtSize (s : RawStmt) : Nat :=
  match s with
  | .ifStmt _ t e _ => 1 + t.foldl (fun acc x => acc + rawStmtSize x) 0 + e.foldl (fun acc x => acc + rawStmtSize x) 0
  | .whileStmt _ b _ => 1 + b.foldl (fun acc x => acc + rawStmtSize x) 0
  | _ => 1
termination_by s

private def rawStmtsSize (ss : List RawStmt) : Nat :=
  ss.foldl (fun acc s => acc + rawStmtSize s) 0

private def collectRawExprMutNamesFuel : Nat → RawExpr → List String
  | 0, _ => []
  | fuel + 1, e =>
    match e with
    | .call "pop" (.var v _ :: _) _ => [v]
    | .call _ args _ => args.foldl (fun acc a => acc ++ collectRawExprMutNamesFuel fuel a) []
    | .bin _ l r _ => collectRawExprMutNamesFuel fuel l ++ collectRawExprMutNamesFuel fuel r
    | .un _ a _ => collectRawExprMutNamesFuel fuel a
    | .structLit _ fields _ => fields.foldl (fun acc (_, v) => acc ++ collectRawExprMutNamesFuel fuel v) []
    | .field t _ _ => collectRawExprMutNamesFuel fuel t
    | .arrayLit es _ | .tupleLit es _ => es.foldl (fun acc a => acc ++ collectRawExprMutNamesFuel fuel a) []
    | .index t i _ => collectRawExprMutNamesFuel fuel t ++ collectRawExprMutNamesFuel fuel i
    | _ => []

private def collectMutNamesFuel : Nat → List RawStmt → List String
  | 0, _ => []
  | _ + 1, [] => []
  | fuel + 1, s :: ss =>
    let more := match s with
      | .set n _ _       => [n]
      | .indexSet n i v _ => [n] ++ collectRawExprMutNamesFuel fuel i ++ collectRawExprMutNamesFuel fuel v
      | .varBind _ _ e _   => collectRawExprMutNamesFuel fuel e
      | .print e _       => collectRawExprMutNamesFuel fuel e
      | .returnStmt (some e) _ => collectRawExprMutNamesFuel fuel e
      | .callStmt n args _ =>
        (if (n == "push" || n == "pop") then
          match args with
          | .var v _ :: _ => [v]
          | _ => []
        else []) ++ args.foldl (fun acc a => acc ++ collectRawExprMutNamesFuel fuel a) []
      | .ifStmt c t e _  => collectRawExprMutNamesFuel fuel c ++ collectMutNamesFuel fuel t ++ collectMutNamesFuel fuel e
      | .whileStmt c b _ => collectRawExprMutNamesFuel fuel c ++ collectMutNamesFuel fuel b
      | _                => []
    more ++ collectMutNamesFuel fuel ss

private def collectMutNames (stmts : List RawStmt) : List String :=
  collectMutNamesFuel (rawStmtsSize stmts + 1) stmts

/-- Zero float literal check on validated text: only the mantissa digits matter
    (`0.0`, `-0.0`, `0e5` are all zero; exponent never turns zero into non-zero). -/
private def isZeroFloatText (t : String) : Bool :=
  let t := t.trimAscii.toString
  let u := if t.startsWith "-" then (t.drop 1).toString else t
  let mant := match u.splitOn "e" with
    | m :: _ => m
    | [] => u
  let mant := match mant.splitOn "E" with
    | m :: _ => m
    | [] => mant
  !mant.isEmpty && mant.all (fun c => c == '0' || c == '.')

private def binName : BinOp → String
  | .add => "add" | .sub => "sub" | .mul => "mul" | .div => "div" | .mod => "mod"
  | .eq => "eq" | .ne => "ne" | .lt => "lt" | .le => "le" | .gt => "gt" | .ge => "ge"
  | .and => "and" | .or => "or"

private def isZeroLiteralFuel : Nat → RawExpr → Bool
  | 0, _ => false
  | fuel + 1, e =>
    match e with
    | .int 0 _       => true
    | .float t _     => isZeroFloatText t
    | .un .neg sub _ => isZeroLiteralFuel fuel sub
    | _              => false

private def isZeroLiteral (e : RawExpr) : Bool :=
  isZeroLiteralFuel (rawExprSize e + 1) e

/-- Evaluate literal-only integer expressions (`<int>`, `<neg>`, `<add>`, `<sub>`,
    `<mul>`) in arbitrary-precision `Int`. Used only to prove static faults. -/
private def evalIntConstFuel : Nat → RawExpr → Option Int
  | 0, _ => none
  | fuel + 1, e =>
    match e with
    | .int v _ => some v
    | .un .neg sub _ => (evalIntConstFuel fuel sub).map (fun v => -v)
    | .bin op l r _ =>
      match op with
      | .add | .sub | .mul =>
        match evalIntConstFuel fuel l, evalIntConstFuel fuel r with
        | some lv, some rv =>
          match op with
          | .add => some (lv + rv)
          | .sub => some (lv - rv)
          | _    => some (lv * rv)
        | _, _ => none
      | _ => none
    | _ => none

private def evalIntConst (e : RawExpr) : Option Int :=
  evalIntConstFuel (rawExprSize e + 1) e

private def i32Min : Int := -2147483648
private def i32Max : Int := 2147483647
private def inI32Range (v : Int) : Bool := i32Min ≤ v && v ≤ i32Max

/-- True if every path through this statement list hits a `<return>` immediately. -/
private def rawBlockDiverges (fuel : Nat) (ss : List RawStmt) : Bool :=
  match fuel with
  | 0 => false
  | f + 1 =>
    ss.any (fun s =>
      match s with
      | .returnStmt _ _ => true
      | .ifStmt _ t e _ =>
        !t.isEmpty && !e.isEmpty && rawBlockDiverges f t && rawBlockDiverges f e
      | _ => false)

private def rawStmtSpan : RawStmt → Span
  | .varBind _ _ _ sp | .set _ _ sp | .indexSet _ _ _ sp | .print _ sp | .callStmt _ _ sp
  | .returnStmt _ sp | .ifStmt _ _ _ sp | .whileStmt _ _ sp
  | .breakStmt sp | .continueStmt sp => sp

/-- Infer expression type and produce a checked expression (fuel = rawExprSize e + 1). -/
private def checkExprFuel : Nat → TypeEnv → List (String × Sig) → List (String × Ty) → RawExpr → Except Diag (Ty × Expr)
  | 0, _, _, _, e =>
    err (match e with
      | .int _ s | .float _ s | .bool _ s | .string _ s | .var _ s
      | .call _ _ s | .bin _ _ _ s | .un _ _ s | .structLit _ _ s | .field _ _ s
      | .arrayLit _ s | .tupleLit _ s | .index _ _ s => s)
      Code.internal "internal expression nesting limit exceeded"
  | fuel + 1, env, sigs, scope, e =>
    match e with
    | .int v _       => pure (.i32, .int v)
    | .float t _     => pure (.f64, .float t)
    | .bool v _      => pure (.bool, .bool v)
    | .string v _    => pure (.str, .string v)
    | .var n span    =>
      match lookup scope n with
      | some ty => pure (ty, .var n ty)
      | none => err span Code.unresolvedVar s!"undefined variable '{n}'" "bind it first with let name = ...;"
    | .call n args span => do
      if n == "new_map" then do
        err span Code.badType "new_map requires a Map<K, V> type annotation, e.g. let m: Map<string, i32> = new_map();"
      else if n == "map_has" then do
        if args.length != 2 then err span Code.arity "map_has expects 2 arguments (map, key)"
        let (mty, cm) ← checkExprFuel fuel env sigs scope args.head!
        match mty with
        | .map kt _ =>
          let (kty, ck) ← checkExprFuel fuel env sigs scope (args.drop 1).head!
          if kty != kt then err span Code.badType s!"map_has key expects {kt.rust}, got {kty.rust}"
          pure (.bool, .call "map_has" [cm, ck])
        | _ => err span Code.badType s!"map_has expects a Map, got {mty.rust}"
      else if n == "len" then
        if args.length != 1 then err span Code.arity "len expects 1 argument"
        let (ty, cexpr) ← checkExprFuel fuel env sigs scope args.head!
        match ty with
        | .array _ | .map _ _ => pure (.i32, .call "len" [cexpr])
        | _ => err span Code.badType s!"len expects an array or map, got {ty.rust}"
      else if n == "pop" then
        if args.length != 1 then err span Code.arity "pop expects 1 argument"
        match args.head! with
        | .var vname _ =>
          match lookup scope vname with
          | some (.array elemTy) => pure (elemTy, .call "pop" [(.var vname (.array elemTy))])
          | some ty => err span Code.badType s!"pop expects an array variable, got {ty.rust}"
          | none => err span Code.unresolvedVar s!"undefined variable '{vname}'"
        | _ => err span Code.badType "pop expects an array variable name"
      else if n == "push" then
        err span Code.badType "push returns no value; use it as a statement"
      else
        let sig ← match lookupSig sigs n with
          | none => err span Code.unknownFn s!"unknown function '{n}'"
          | some s => pure s
        if args.length != sig.params.length then
          err span Code.arity s!"function '{n}' expects {sig.params.length} argument(s), got {args.length}"
        let mut checked : List Expr := []
        for (arg, expected) in args.zip sig.params do
          let (ty, cexpr) ← checkExprFuel fuel env sigs scope arg
          if ty != expected then
            err span Code.badType s!"argument type mismatch in call to '{n}': expected {expected.rust}, got {ty.rust}"
          checked := checked ++ [cexpr]
        if sig.ret == .unit then
          err span Code.badType s!"cannot use '{n}' as an expression: it returns unit"
        pure (sig.ret, .call n checked)
    | .un op operand span => do
      let (ty, c) ← checkExprFuel fuel env sigs scope operand
      match op with
      | .neg =>
        match ty with
        | .i32 =>
          if let some v := evalIntConst operand then
            if !inI32Range (-v) then
              err span Code.overflow "static i32 overflow in <neg> of -2147483648"
          pure (ty, .un .neg c)
        | .f64 => pure (ty, .un .neg c)
        | _ => err span Code.badType s!"<neg> requires i32 or f64, got {ty.rust}"
      | .not =>
        match ty with
        | .bool => pure (.bool, .un .not c)
        | _ => err span Code.badType s!"<not> requires bool, got {ty.rust}"
    | .bin op lhs rhs span => do
      let (lty, lc) ← checkExprFuel fuel env sigs scope lhs
      let (rty, rc) ← checkExprFuel fuel env sigs scope rhs
      let same := lty == rty
      let num := (lty == .i32 || lty == .f64) && same
      let eqOk := same && (lty == .i32 || lty == .f64 || lty == .bool || lty == .str || (match lty with | .enum _ => true | _ => false))
      let bools := lty == .bool && rty == .bool
      let result : Option Ty :=
        match op with
        | .add | .sub | .mul | .div | .mod => if num then some lty else none
        | .lt | .le | .gt | .ge => if num then some .bool else none
        | .eq | .ne => if eqOk then some .bool else none
        | .and | .or => if bools then some .bool else none
      match result with
      | none => err span Code.badType s!"type mismatch in <{binName op}>: {lty.rust} and {rty.rust}"
      | some ty => do
        if (op == .div || op == .mod) && (isZeroLiteral rhs || evalIntConst rhs == some 0) then
          err span Code.divideByZero s!"static division by zero in <{binName op}>"
        if op == .div || op == .mod || op == .add || op == .sub || op == .mul then
          if lty == .i32 then
            if let some lv := evalIntConst lhs then
              if let some rv := evalIntConst rhs then
                if op == .div || op == .mod then
                  if lv == i32Min && rv == -1 then
                    err span Code.overflow s!"static i32 overflow in <{binName op}>: -2147483648 / -1"
                else
                  let res := if op == .add then lv + rv else if op == .sub then lv - rv else lv * rv
                  if !inI32Range res then
                    err span Code.overflow s!"static i32 overflow in <{binName op}>: {res} is outside i32 range"
        pure (ty, .bin op lc rc)
    | .structLit name fields span => do
      let sfields ← match lookupStruct env.structs name with
        | some fs => pure fs
        | none => err span Code.unknownTag s!"unknown struct '{name}'"
      if fields.length != sfields.length then
        err span Code.arity s!"struct '{name}' expects {sfields.length} field(s), got {fields.length}"
      let mut checked : List (String × Expr) := []
      for (sfName, sfTy) in sfields do
        match fields.find? (fun kv => kv.1 == sfName) with
        | none => err span Code.badAttr s!"missing field '{sfName}' in struct '{name}' literal"
        | some (_, rv) =>
          let (ty, cexpr) ← checkExprFuel fuel env sigs scope rv
          if ty != sfTy then
            err span Code.badType s!"field '{sfName}' of struct '{name}' expects {sfTy.rust}, got {ty.rust}"
          checked := checked ++ [(sfName, cexpr)]
      for (fname, _) in fields do
        if !(sfields.any (fun kv => kv.1 == fname)) then
          err span Code.unknownAttr s!"unknown field '{fname}' for struct '{name}'"
      pure (.struct name, .structLit name checked)
    | .field target fname span => do
      -- Enum variant access: Color.Red parses as field access on type name Color.
      if let .var ename _ := target then
        if !(scope.any (fun kv => kv.1 == ename)) then
          if let some variants := lookupEnum env ename then
            if variants.contains fname then
              return (Ty.enum ename, Expr.enumLit ename fname)
            else
              err span Code.unknownAttr s!"enum '{ename}' has no variant '{fname}'"
      let (tty, ctarget) ← checkExprFuel fuel env sigs scope target
      match tty with
      | .struct sname =>
        match lookupStruct env.structs sname with
        | none => err span Code.unknownTag s!"unknown struct '{sname}'"
        | some sfields =>
          match sfields.find? (fun kv => kv.1 == fname) with
          | none => err span Code.unknownAttr s!"struct '{sname}' has no field '{fname}'"
          | some (_, fty) => pure (fty, .field ctarget fname fty)
      | .tuple elems =>
        match fname.toNat? with
        | some i =>
          match elems[i]? with
          | some t => pure (t, .field ctarget fname t)
          | none => err span Code.badType s!"tuple has no element {i}"
        | none => err span Code.badType "tuple field access must be numeric like .0"
      | _ => err span Code.badType s!"field access requires a struct or tuple value, got {tty.rust}"
    | .arrayLit elems span => do
      if elems.isEmpty then
        err span Code.badType "empty array literal needs a typed context (not supported yet)" "use a non-empty array literal like [1, 2]"
      let (t0, c0) ← checkExprFuel fuel env sigs scope elems.head!
      let mut checked : List Expr := [c0]
      for e in elems.tail! do
        let (t, c) ← checkExprFuel fuel env sigs scope e
        if t != t0 then err span Code.badType s!"array elements must have same type: expected {t0.rust}, got {t.rust}"
        checked := checked ++ [c]
      pure (.array t0, .arrayLit checked t0)
    | .tupleLit elems span => do
      if elems.isEmpty then
        err span Code.badType "empty tuple is not supported"
      let mut tys : List Ty := []
      let mut checked : List Expr := []
      for e in elems do
        let (t, c) ← checkExprFuel fuel env sigs scope e
        tys := tys ++ [t]
        checked := checked ++ [c]
      pure (.tuple tys, .tupleLit checked)
    | .index target idx span => do
      let (tty, ctarget) ← checkExprFuel fuel env sigs scope target
      let (ity, cidx) ← checkExprFuel fuel env sigs scope idx
      match tty with
      | .array elem =>
        if ity != .i32 then err span Code.badType s!"index must be i32, got {ity.rust}"
        pure (elem, .index ctarget cidx elem)
      | .map kt vt =>
        if ity != kt then err span Code.badType s!"map key expects {kt.rust}, got {ity.rust}"
        pure (vt, .mapGet ctarget cidx vt)
      | _ => err span Code.badType s!"indexing requires an array or map, got {tty.rust}"

private def checkExpr (env : TypeEnv) (sigs : List (String × Sig)) (scope : List (String × Ty))
    (e : RawExpr) : Except Diag (Ty × Expr) :=
  checkExprFuel (rawExprSize e + 1) env sigs scope e

private def checkCallArgs (env : TypeEnv) (sigs : List (String × Sig)) (scope : List (String × Ty))
    (name : String) (args : List RawExpr) (span : Span) : Except Diag (List Expr) := do
  let sig ← match lookupSig sigs name with
    | none => err span Code.unknownFn s!"unknown function '{name}'"
    | some s => pure s
  if args.length != sig.params.length then
    err span Code.arity s!"function '{name}' expects {sig.params.length} argument(s), got {args.length}"
  let mut checked : List Expr := []
  for (arg, expected) in args.zip sig.params do
    let (ty, cexpr) ← checkExpr env sigs scope arg
    if ty != expected then
      err span Code.badType s!"argument type mismatch in call to '{name}': expected {expected.rust}, got {ty.rust}"
    checked := checked ++ [cexpr]
  pure checked

/-- Check a statement sequence under a scope; returns statements in source order. -/
private def checkStmts (fuel : Nat) (env : TypeEnv) (sigs : List (String × Sig)) (retTy : Ty)
    (mutNames : List String) (loopDepth : Nat) (scope : List (String × Ty))
    (stmts : List RawStmt) (acc : List Stmt) : Except Diag (List Stmt) :=
  match fuel with
  | 0 => err ⟨⟨1, 1⟩, ⟨1, 1⟩⟩ Code.internal "internal statement nesting limit exceeded"
  | fuel + 1 =>
    match stmts with
    | [] => pure acc.reverse
    | s :: ss => do
      if !ss.isEmpty && rawBlockDiverges (rawStmtsSize (s :: ss) + 1) [s] then
        err (rawStmtSpan s) Code.controlFlow "unreachable statement(s) after a guaranteed <return>"
      match s with
      | .varBind name ann value span => do
        if scope.any (fun kv => kv.1 == name) then
          err span Code.duplicateName s!"variable '{name}' is already in scope"
        let declared : Option Ty ← match ann with
          | none => pure none
          | some tn => match resolveTyName env tn with
            | some t => pure (some t)
            | none => err span Code.badType s!"unknown type '{tn}'" "allowed: i32, f64, bool, string, void, array/tuple types, or a declared struct"
        let (ty, cexpr) ← match declared, value with
          | some (.array elemTy), .arrayLit [] _ => pure (Ty.array elemTy, Expr.arrayLit [] elemTy)
          | some (.map k v), .call "new_map" [] _ => pure (Ty.map k v, Expr.mapLit k v)
          | _, _ => checkExpr env sigs scope value
        match declared with
        | some d => if ty != d then
            err span Code.badType s!"cannot assign {ty.rust} to '{name}' of type {d.rust}"
        | none => pure ()
        if ty == Ty.unit then
          err span Code.badType "let binding cannot bind a unit-returning expression"
        checkStmts fuel env sigs retTy mutNames loopDepth ((name, ty) :: scope) ss
          (.varBind name ty (mutNames.contains name) cexpr :: acc)
      | .set name value span => do
        match lookup scope name with
        | none => err span Code.unresolvedVar s!"undefined variable '{name}'" "bind it first with <var name=\"...\">"
        | some expected => do
          let (ty, cexpr) ← checkExpr env sigs scope value
          if ty != expected then
            err span Code.badType s!"cannot assign {ty.rust} to '{name}' of type {expected.rust}"
          checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.set name cexpr :: acc)
      | .print value span => do
        let (ty, cexpr) ← checkExpr env sigs scope value
        if ty == .unit then err span Code.badType "<print> cannot print a unit value"
        checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.print cexpr :: acc)
      | .callStmt name args span => do
        if name == "push" || name == "pop" then
          let nargs := if name == "push" then 2 else 1
          if args.length != nargs then
            err span Code.arity s!"{name} expects {nargs} argument(s), got {args.length}"
          match args.head! with
          | .var vname _ =>
            match lookup scope vname with
            | none => err span Code.unresolvedVar s!"undefined variable '{vname}'"
            | some (.array elemTy) =>
              let mut checked : List Expr := [(.var vname (.array elemTy))]
              if name == "push" then do
                let (vty, cv) ← checkExpr env sigs scope (args.drop 1).head!
                if vty != elemTy then
                  err span Code.badType s!"push expects {elemTy.rust}, got {vty.rust}"
                checked := checked ++ [cv]
              checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.callStmt name checked :: acc)
            | some ty => err span Code.badType s!"{name} expects an array variable, got {ty.rust}"
          | _ => err span Code.badType s!"{name} expects an array variable name as first argument"
        else
          let checked ← checkCallArgs env sigs scope name args span
          checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.callStmt name checked :: acc)
      | .indexSet name idx value span => do
        match lookup scope name with
        | none => err span Code.unresolvedVar s!"undefined variable '{name}'"
        | some (.array elemTy) => do
          let (ity, cidx) ← checkExpr env sigs scope idx
          if ity != .i32 then err span Code.badType s!"index must be i32, got {ity.rust}"
          let (vty, cv) ← checkExpr env sigs scope value
          if vty != elemTy then
            err span Code.badType s!"cannot assign {vty.rust} to array element of type {elemTy.rust}"
          checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.indexSet name cidx cv :: acc)
        | some (.map kTy vTy) => do
          let (ity, cidx) ← checkExpr env sigs scope idx
          if ity != kTy then err span Code.badType s!"map key expects {kTy.rust}, got {ity.rust}"
          let (vty, cv) ← checkExpr env sigs scope value
          if vty != vTy then
            err span Code.badType s!"cannot assign {vty.rust} to map value of type {vTy.rust}"
          checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.mapSet name cidx cv :: acc)
        | some ty => err span Code.badType s!"indexed assignment requires an array or map variable, got {ty.rust}"
      | .returnStmt value span =>
        match value with
        | none => do
          if retTy != .unit then
            err span Code.returnFlow s!"function returns {retTy.rust}; bare <return/> is only valid in unit functions"
          checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.returnStmt none :: acc)
        | some v => do
          if retTy == .unit then
            err span Code.returnFlow "unit function cannot return a value; use <return/>"
          let (ty, cexpr) ← checkExpr env sigs scope v
          if ty != retTy then
            err span Code.badType s!"return type mismatch: expected {retTy.rust}, got {ty.rust}"
          checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.returnStmt (some cexpr) :: acc)
      | .ifStmt cond thenB elseB span => do
        let (cty, ccond) ← checkExpr env sigs scope cond
        if cty != .bool then err span Code.badType s!"<if> condition must be bool, got {cty.rust}"
        let ct ← checkStmts fuel env sigs retTy mutNames loopDepth scope thenB []
        let ce ← checkStmts fuel env sigs retTy mutNames loopDepth scope elseB []
        checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.ifStmt ccond ct ce :: acc)
      | .whileStmt cond body span => do
        let (cty, ccond) ← checkExpr env sigs scope cond
        if cty != .bool then err span Code.badType s!"<while> condition must be bool, got {cty.rust}"
        let cb ← checkStmts fuel env sigs retTy mutNames (loopDepth + 1) scope body []
        checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.whileStmt ccond cb :: acc)
      | .breakStmt span => do
        if loopDepth == 0 then err span Code.controlFlow "<break/> is only valid inside <while>"
        checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.breakStmt :: acc)
      | .continueStmt span => do
        if loopDepth == 0 then err span Code.controlFlow "<continue/> is only valid inside <while>"
        checkStmts fuel env sigs retTy mutNames loopDepth scope ss (.continueStmt :: acc)

private def checkBlock (env : TypeEnv) (sigs : List (String × Sig)) (retTy : Ty)
    (mutNames : List String) (scope : List (String × Ty))
    (stmts : List RawStmt) : Except Diag (List Stmt) :=
  checkStmts (rawStmtsSize stmts + 1) env sigs retTy mutNames 0 scope stmts []

private def stmtSize (s : Stmt) : Nat :=
  match s with
  | .ifStmt _ t e => 1 + t.foldl (fun acc x => acc + stmtSize x) 0 + e.foldl (fun acc x => acc + stmtSize x) 0
  | .whileStmt _ b => 1 + b.foldl (fun acc x => acc + stmtSize x) 0
  | _ => 1
termination_by s

/-- Does this statement list guarantee a `return` on every path? -/
private def guaranteedReturn (stmts : List Stmt) : Bool :=
  go (stmts.foldl (fun acc s => acc + stmtSize s) 0 + 1) stmts
where
  go : Nat → List Stmt → Bool
  | 0, _ => false
  | _ + 1, [] => false
  | fuel + 1, s :: ss =>
    match s with
    | .returnStmt _ => true
    | .ifStmt _ t e =>
      (!t.isEmpty && !e.isEmpty && go fuel t && go fuel e) || go fuel ss
    | _ => go fuel ss

private def checkFn (env : TypeEnv) (sigs : List (String × Sig)) (fn : RawFn) : Except Diag FnDecl := do
  let mut pscope : List (String × Ty) := []
  let mut params : List Param := []
  for p in fn.params do
    if pscope.any (fun kv => kv.1 == p.name) then
      err p.span Code.duplicateName s!"duplicate parameter '{p.name}'"
    let some ty := resolveTyName env p.tyName
      | err p.span Code.badType s!"unknown type '{p.tyName}' for parameter '{p.name}'" "allowed: i32, f64, bool, string, void, or a declared struct"
    if ty == .unit then
      err p.span Code.badType s!"parameter '{p.name}' cannot have type unit" "allowed parameter types: i32, f64, bool, string, or a declared struct"
    pscope := (p.name, ty) :: pscope
    params := params ++ [Param.mk p.name ty]
  let some ret := resolveTyName env fn.retName
    | err fn.span Code.badType s!"unknown return type '{fn.retName}'" "allowed: i32, f64, bool, string, void, or a declared struct"
  let mutNames := collectMutNames fn.stmts
  let stmts ← checkBlock env sigs ret mutNames pscope fn.stmts
  if ret != .unit && !guaranteedReturn stmts then
    err fn.span Code.returnFlow s!"function '{fn.name}' returns {ret.rust} but may fall through without returning"
  pure { name := fn.name, pub := fn.pub, params := params, ret := ret, stmts := stmts }

private def checkExtern (env : TypeEnv) (seen : List String) (e : RawExtern) : Except Diag (List String × ExternDecl) := do
  if seen.contains e.name then
    err e.span Code.duplicateName s!"duplicate function or external name '{e.name}'"
  let mut seen := e.name :: seen
  let mut pscope : List (String × Ty) := []
  let mut params : List Param := []
  for p in e.params do
    if pscope.any (fun kv => kv.1 == p.name) then
      err p.span Code.duplicateName s!"duplicate parameter '{p.name}'"
    let some ty := resolveTyName env p.tyName
      | err p.span Code.badType s!"unknown type '{p.tyName}' for external parameter '{p.name}'" "allowed: i32, f64, bool, string, or a declared struct"
    if ty == .unit then
      err p.span Code.badType s!"external parameter '{p.name}' cannot have type unit" "allowed parameter types: i32, f64, bool, string, or a declared struct"
    pscope := (p.name, ty) :: pscope
    params := params ++ [Param.mk p.name ty]
  let some ret := resolveTyName env e.retName
    | err e.span Code.badType s!"unknown return type '{e.retName}'" "allowed: i32, f64, bool, string, void, or a declared struct"
  pure (seen, { name := e.name, symbol := e.symbol, params := params, ret := ret })

/-- Full semantic check: signatures, name resolution, type inference, control flow. -/
def checkProgram (p : RawProgram) : Except Diag Program := do
  let mut seen : List String := []
  let mut structNames : List String := []
  for s in p.structs do
    if seen.contains s.name || structNames.contains s.name then
      err s.span Code.duplicateName s!"duplicate struct '{s.name}'"
    structNames := structNames ++ [s.name]
    seen := s.name :: seen
  let mut enumTable : List (String × List String) := []
  for e in p.enums do
    if seen.contains e.name then
      err e.span Code.duplicateName s!"duplicate enum '{e.name}'"
    seen := e.name :: seen
    enumTable := enumTable ++ [(e.name, e.variants)]
  let typeNames := structNames ++ enumTable.map Prod.fst
  let env0 : TypeEnv := { names := typeNames, structs := [], enums := enumTable }
  let mut structTable : List (String × List (String × Ty)) := []
  let mut structsOut : List StructDecl := []
  for s in p.structs do
    let mut fseen : List String := []
    let mut fields : List (String × Ty) := []
    let mut outFields : List StructField := []
    for f in s.fields do
      if fseen.contains f.name then
        err f.span Code.duplicateName s!"duplicate field '{f.name}' in struct '{s.name}'"
      let some ty := resolveTyName env0 f.tyName
        | err f.span Code.badType s!"unknown type '{f.tyName}' in struct field '{f.name}'" "allowed: i32, f64, bool, string, void, or a declared struct"
      if ty == .unit then
        err f.span Code.badType s!"field '{f.name}' cannot have type void/unit"
      fseen := f.name :: fseen
      fields := fields ++ [(f.name, ty)]
      outFields := outFields ++ [{ name := f.name, ty := ty }]
    structTable := structTable ++ [(s.name, fields)]
    structsOut := structsOut ++ [{ name := s.name, fields := outFields }]
  for fn in p.fns do
    if seen.contains fn.name then
      err fn.span Code.duplicateName s!"duplicate function '{fn.name}'"
    seen := fn.name :: seen
  match p.fns.find? (fun f => f.name == "main") with
  | none => err p.span Code.missingMain "missing entry point function main" "Abraxas programs must define main"
  | some main =>
    if !main.params.isEmpty || main.retName != "unit" then
      err main.span Code.returnFlow "entry point main must have no parameters and return unit"
  let mut externs : List ExternDecl := []
  for e in p.externs do
    let (seen', decl) ← checkExtern env0 seen e
    seen := seen'
    externs := externs ++ [decl]
  let sigs := sigsOf env0 p.fns p.externs
  let env : TypeEnv := { names := typeNames, structs := structTable, enums := enumTable }
  let fns ← p.fns.mapM (checkFn env sigs)
  let enumsOut := p.enums.map (fun e => { name := e.name, variants := e.variants })
  pure { name := p.name, structs := structsOut, enums := enumsOut, fns := fns, externs := externs }

end Abraxas
