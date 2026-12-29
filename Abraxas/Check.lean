import Abraxas.Parse

namespace Abraxas

private def err (span : Span) (code : String) (msg : String) (hint : String := "") : Except Diag α :=
  throw { code := code, severity := .error, span := span, message := msg, hint := hint }

structure Sig where
  params : List Ty
  ret    : Ty
  deriving Repr

instance : Inhabited Sig := ⟨⟨[], .unit⟩⟩

private def sigsOf (fns : List RawFn) (exts : List RawExtern) : List (String × Sig) :=
  fns.map (fun f => (f.name, {
    params := f.params.map (fun p => match Ty.fromName p.tyName with | some t => t | none => .unit)
    ret := match Ty.fromName f.retName with | some t => t | none => .unit })) ++
  exts.map (fun e => (e.name, {
    params := e.params.map (fun p => match Ty.fromName p.tyName with | some t => t | none => .unit)
    ret := match Ty.fromName e.retName with | some t => t | none => .unit }))

private def lookup (scope : List (String × Ty)) (name : String) : Option Ty :=
  (scope.find? (fun kv => kv.1 == name)).map Prod.snd

private def lookupSig (sigs : List (String × Sig)) (name : String) : Option Sig :=
  (sigs.find? (fun kv => kv.1 == name)).map Prod.snd

-- All tree walks below carry explicit fuel so that termination is provable
-- structurally on `fuel` without external proof obligations. Starting fuel is a
-- computed size bound of the tree, so well-formed trees never exhaust it.

private def rawExprSize (e : RawExpr) : Nat :=
  match e with
  | .call _ args _ => 1 + args.foldl (fun acc a => acc + rawExprSize a) 0
  | .un _ e _      => 1 + rawExprSize e
  | .bin _ l r _   => 1 + rawExprSize l + rawExprSize r
  | _              => 1
termination_by e

private def rawStmtSize (s : RawStmt) : Nat :=
  match s with
  | .ifStmt _ t e _ => 1 + t.foldl (fun acc x => acc + rawStmtSize x) 0 + e.foldl (fun acc x => acc + rawStmtSize x) 0
  | .whileStmt _ b _ => 1 + b.foldl (fun acc x => acc + rawStmtSize x) 0
  | _ => 1
termination_by s

private def rawStmtsSize (ss : List RawStmt) : Nat :=
  ss.foldl (fun acc s => acc + rawStmtSize s) 0

private def collectMutNamesFuel : Nat → List RawStmt → List String
  | 0, _ => []
  | _ + 1, [] => []
  | fuel + 1, s :: ss =>
    let more := match s with
      | .set n _ _       => [n]
      | .ifStmt _ t e _  => collectMutNamesFuel fuel t ++ collectMutNamesFuel fuel e
      | .whileStmt _ b _ => collectMutNamesFuel fuel b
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
  | .varBind _ _ sp | .set _ _ sp | .print _ sp | .callStmt _ _ sp
  | .returnStmt _ sp | .ifStmt _ _ _ sp | .whileStmt _ _ sp
  | .breakStmt sp | .continueStmt sp => sp

/-- Infer expression type and produce a checked expression (fuel = rawExprSize e + 1). -/
private def checkExprFuel : Nat → List (String × Sig) → List (String × Ty) → RawExpr → Except Diag (Ty × Expr)
  | 0, _, _, e =>
    err (match e with
      | .int _ s | .float _ s | .bool _ s | .string _ s | .var _ s
      | .call _ _ s | .bin _ _ _ s | .un _ _ s => s)
      Code.internal "internal expression nesting limit exceeded"
  | fuel + 1, sigs, scope, e =>
    match e with
    | .int v _       => pure (.i32, .int v)
    | .float t _     => pure (.f64, .float t)
    | .bool v _      => pure (.bool, .bool v)
    | .string v _    => pure (.str, .string v)
    | .var n span    =>
      match lookup scope n with
      | some ty => pure (ty, .var n ty)
      | none => err span Code.unresolvedVar s!"undefined variable '{n}'" "bind it first with <var name=\"...\">"
    | .call n args span => do
      let sig ← match lookupSig sigs n with
        | none => err span Code.unknownFn s!"unknown function '{n}'"
        | some s => pure s
      if args.length != sig.params.length then
        err span Code.arity s!"function '{n}' expects {sig.params.length} argument(s), got {args.length}"
      let mut checked : List Expr := []
      for (arg, expected) in args.zip sig.params do
        let (ty, cexpr) ← checkExprFuel fuel sigs scope arg
        if ty != expected then
          err span Code.badType s!"argument type mismatch in call to '{n}': expected {expected.rust}, got {ty.rust}"
        checked := checked ++ [cexpr]
      if sig.ret == .unit then
        err span Code.badType s!"cannot use '{n}' as an expression: it returns unit"
      pure (sig.ret, .call n checked)
    | .un op operand span => do
      let (ty, c) ← checkExprFuel fuel sigs scope operand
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
      let (lty, lc) ← checkExprFuel fuel sigs scope lhs
      let (rty, rc) ← checkExprFuel fuel sigs scope rhs
      let same := lty == rty
      let num := (lty == .i32 || lty == .f64) && same
      let eqOk := same && (lty == .i32 || lty == .f64 || lty == .bool || lty == .str)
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

private def checkExpr (sigs : List (String × Sig)) (scope : List (String × Ty))
    (e : RawExpr) : Except Diag (Ty × Expr) :=
  checkExprFuel (rawExprSize e + 1) sigs scope e

private def checkCallArgs (sigs : List (String × Sig)) (scope : List (String × Ty))
    (name : String) (args : List RawExpr) (span : Span) : Except Diag (List Expr) := do
  let sig ← match lookupSig sigs name with
    | none => err span Code.unknownFn s!"unknown function '{name}'"
    | some s => pure s
  if args.length != sig.params.length then
    err span Code.arity s!"function '{name}' expects {sig.params.length} argument(s), got {args.length}"
  let mut checked : List Expr := []
  for (arg, expected) in args.zip sig.params do
    let (ty, cexpr) ← checkExpr sigs scope arg
    if ty != expected then
      err span Code.badType s!"argument type mismatch in call to '{name}': expected {expected.rust}, got {ty.rust}"
    checked := checked ++ [cexpr]
  pure checked

/-- Check a statement sequence under a scope; returns statements in source order. -/
private def checkStmts (fuel : Nat) (sigs : List (String × Sig)) (retTy : Ty)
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
      | .varBind name value span => do
        if scope.any (fun kv => kv.1 == name) then
          err span Code.duplicateName s!"variable '{name}' is already in scope"
        let (ty, cexpr) ← checkExpr sigs scope value
        if ty == .unit then
          err span Code.badType "<var> cannot bind a unit-returning expression"
        checkStmts fuel sigs retTy mutNames loopDepth ((name, ty) :: scope) ss
          (.varBind name ty (mutNames.contains name) cexpr :: acc)
      | .set name value span => do
        match lookup scope name with
        | none => err span Code.unresolvedVar s!"undefined variable '{name}'" "bind it first with <var name=\"...\">"
        | some expected => do
          let (ty, cexpr) ← checkExpr sigs scope value
          if ty != expected then
            err span Code.badType s!"cannot assign {ty.rust} to '{name}' of type {expected.rust}"
          checkStmts fuel sigs retTy mutNames loopDepth scope ss (.set name cexpr :: acc)
      | .print value span => do
        let (ty, cexpr) ← checkExpr sigs scope value
        if ty == .unit then err span Code.badType "<print> cannot print a unit value"
        checkStmts fuel sigs retTy mutNames loopDepth scope ss (.print cexpr :: acc)
      | .callStmt name args span => do
        let checked ← checkCallArgs sigs scope name args span
        checkStmts fuel sigs retTy mutNames loopDepth scope ss (.callStmt name checked :: acc)
      | .returnStmt value span =>
        match value with
        | none => do
          if retTy != .unit then
            err span Code.returnFlow s!"function returns {retTy.rust}; bare <return/> is only valid in unit functions"
          checkStmts fuel sigs retTy mutNames loopDepth scope ss (.returnStmt none :: acc)
        | some v => do
          if retTy == .unit then
            err span Code.returnFlow "unit function cannot return a value; use <return/>"
          let (ty, cexpr) ← checkExpr sigs scope v
          if ty != retTy then
            err span Code.badType s!"return type mismatch: expected {retTy.rust}, got {ty.rust}"
          checkStmts fuel sigs retTy mutNames loopDepth scope ss (.returnStmt (some cexpr) :: acc)
      | .ifStmt cond thenB elseB span => do
        let (cty, ccond) ← checkExpr sigs scope cond
        if cty != .bool then err span Code.badType s!"<if> condition must be bool, got {cty.rust}"
        let ct ← checkStmts fuel sigs retTy mutNames loopDepth scope thenB []
        let ce ← checkStmts fuel sigs retTy mutNames loopDepth scope elseB []
        checkStmts fuel sigs retTy mutNames loopDepth scope ss (.ifStmt ccond ct ce :: acc)
      | .whileStmt cond body span => do
        let (cty, ccond) ← checkExpr sigs scope cond
        if cty != .bool then err span Code.badType s!"<while> condition must be bool, got {cty.rust}"
        let cb ← checkStmts fuel sigs retTy mutNames (loopDepth + 1) scope body []
        checkStmts fuel sigs retTy mutNames loopDepth scope ss (.whileStmt ccond cb :: acc)
      | .breakStmt span => do
        if loopDepth == 0 then err span Code.controlFlow "<break/> is only valid inside <while>"
        checkStmts fuel sigs retTy mutNames loopDepth scope ss (.breakStmt :: acc)
      | .continueStmt span => do
        if loopDepth == 0 then err span Code.controlFlow "<continue/> is only valid inside <while>"
        checkStmts fuel sigs retTy mutNames loopDepth scope ss (.continueStmt :: acc)

private def checkBlock (sigs : List (String × Sig)) (retTy : Ty)
    (mutNames : List String) (scope : List (String × Ty))
    (stmts : List RawStmt) : Except Diag (List Stmt) :=
  checkStmts (rawStmtsSize stmts + 1) sigs retTy mutNames 0 scope stmts []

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

private def checkFn (sigs : List (String × Sig)) (fn : RawFn) : Except Diag FnDecl := do
  let mut pscope : List (String × Ty) := []
  let mut params : List Param := []
  for p in fn.params do
    if pscope.any (fun kv => kv.1 == p.name) then
      err p.span Code.duplicateName s!"duplicate parameter '{p.name}'"
    if p.tyName == "unit" then
      err p.span Code.badType s!"parameter '{p.name}' cannot have type unit" "allowed parameter types: i32, f64, bool, string"
    let ty := match Ty.fromName p.tyName with | some t => t | none => .unit
    pscope := (p.name, ty) :: pscope
    params := params ++ [Param.mk p.name ty]
  let ret := match Ty.fromName fn.retName with | some t => t | none => .unit
  let mutNames := collectMutNames fn.stmts
  let stmts ← checkBlock sigs ret mutNames pscope fn.stmts
  if ret != .unit && !guaranteedReturn stmts then
    err fn.span Code.returnFlow s!"function '{fn.name}' returns {ret.rust} but may fall through without returning"
  pure { name := fn.name, pub := fn.pub, params := params, ret := ret, stmts := stmts }

private def checkExtern (seen : List String) (e : RawExtern) : Except Diag (List String × ExternDecl) := do
  if seen.contains e.name then
    err e.span Code.duplicateName s!"duplicate function or external name '{e.name}'"
  let mut seen := e.name :: seen
  let mut pscope : List (String × Ty) := []
  let mut params : List Param := []
  for p in e.params do
    if pscope.any (fun kv => kv.1 == p.name) then
      err p.span Code.duplicateName s!"duplicate parameter '{p.name}'"
    if p.tyName == "unit" then
      err p.span Code.badType s!"external parameter '{p.name}' cannot have type unit" "allowed parameter types: i32, f64, bool, string"
    let ty := match Ty.fromName p.tyName with | some t => t | none => .unit
    pscope := (p.name, ty) :: pscope
    params := params ++ [Param.mk p.name ty]
  let ret := match Ty.fromName e.retName with | some t => t | none => .unit
  pure (seen, { name := e.name, symbol := e.symbol, params := params, ret := ret })

/-- Full semantic check: signatures, name resolution, type inference, control flow. -/
def checkProgram (p : RawProgram) : Except Diag Program := do
  let mut seen : List String := []
  for fn in p.fns do
    if seen.contains fn.name then
      err fn.span Code.duplicateName s!"duplicate function '{fn.name}'"
    seen := fn.name :: seen
  match p.fns.find? (fun f => f.name == "main") with
  | none => err p.span Code.missingMain "missing entry point <fn name=\"main\">" "Abraxas programs must define main"
  | some main =>
    if !main.params.isEmpty || main.retName != "unit" then
      err main.span Code.returnFlow "entry point main must have no parameters and return unit"
  let mut externs : List ExternDecl := []
  for e in p.externs do
    let (seen', decl) ← checkExtern seen e
    seen := seen'
    externs := externs ++ [decl]
  let sigs := sigsOf p.fns p.externs
  let fns ← p.fns.mapM (checkFn sigs)
  pure { name := p.name, fns := fns, externs := externs }

end Abraxas
