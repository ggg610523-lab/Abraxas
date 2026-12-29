import Abraxas.AST

namespace Abraxas

/-- Raw parsed syntax tree (markup level, before semantic lowering). -/
inductive RawNode where
  | elem (name : String) (attrs : List (String × String)) (children : List RawNode) (span : Span)
  | text (text : String) (span : Span)
  deriving Repr

instance : Inhabited RawNode := ⟨.text "" ⟨⟨1, 1⟩, ⟨1, 1⟩⟩⟩

/-- Character classes. -/
private def isSpace (c : Char) : Bool := c == ' ' || c == '\t' || c == '\r' || c == '\n'
private def isAlpha (c : Char) : Bool :=
  ('a' ≤ c && c ≤ 'z') || ('A' ≤ c && c ≤ 'Z') || c == '_'
private def isDigit (c : Char) : Bool := '0' ≤ c && c ≤ '9'
private def isIdentChar (c : Char) : Bool := isAlpha c || isDigit c

private def charAt (src : String) (n : Nat) : Option Char :=
  String.Pos.Raw.get? src (String.Pos.Raw.mk n)

private def nextPos (src : String) (n : Nat) : Nat :=
  n + (match charAt src n with | some c => c.utf8Size | none => 1)

private def startsWithAt (src : String) (p : Nat) (pfx : List Char) : Bool :=
  match pfx with
  | [] => true
  | c :: cs =>
    match charAt src p with
    | some c' => c == c' && startsWithAt src (nextPos src p) cs
    | none => false

private def tripleQuote : List Char := ['"', '"', '"']

def isIdent (s : String) : Bool :=
  match charAt s 0 with
  | none => false
  | some c => isAlpha c && s.all isIdentChar

/-- Rust keywords are rejected as Abraxas names to guarantee valid identifiers. -/
private def rustKeywords : List String :=
  ["as", "async", "await", "break", "const", "continue", "crate", "dyn", "else",
   "enum", "extern", "false", "fn", "for", "if", "impl", "in", "let", "loop",
   "match", "mod", "move", "mut", "pub", "ref", "return", "self", "Self",
   "static", "struct", "super", "trait", "true", "type", "unsafe", "use",
   "where", "while", "abstract", "become", "box", "do", "final", "macro",
   "override", "priv", "try", "typeof", "unsized", "virtual", "yield", "union"]

/-- snake_case identifier (`[a-z_][a-z0-9_]*`), not a Rust keyword: guarantees
    `rustc -Dwarnings` accepts every emitted identifier without `non_snake_case`. -/
def isValidName (s : String) : Bool :=
  isIdent s && s.all (fun c => !(('A' ≤ c) && (c ≤ 'Z'))) && !rustKeywords.contains s

/-- Parser state monad with structured failures. State is a UTF-8 byte offset. -/
abbrev PState := Nat
structure PEnv where
  src : String
abbrev Parser (α : Type) := PEnv → PState → Except Diag (α × PState)

namespace Parser

instance : Monad Parser where
  pure a := fun _ s => pure (a, s)
  bind m f := fun env s => do
    let (a, s') <- m env s
    f a env s'

instance : MonadExcept Diag Parser where
  throw d := fun _ _ => Except.error d
  tryCatch m h := fun env s =>
    match m env s with
    | Except.error e => h e env s
    | r => r

def env : Parser PEnv := fun e s => pure (e, s)
def pos : Parser PState := fun _ s => pure (s, s)
def setPos (p : PState) : Parser Unit := fun _ _ => pure ((), p)

def fail (code : String) (msg : String) (hint : String := "") : Parser α := do
  let e ← env
  let s ← pos
  throw { code := code, severity := .error, span := spanAt e.src s s, message := msg, hint := hint }

def peek? : Parser (Option Char) := do
  let e ← env
  let s ← pos
  pure (charAt e.src s)

def advance : Parser Unit := do
  let e ← env
  let s ← pos
  setPos (nextPos e.src s)

def expectChar (c : Char) : Parser Unit := do
  let p ← peek?
  if p = some c then advance
  else Parser.fail Code.badSyntax s!"expected '{c}'"

end Parser

open Parser

/- All scanning loops strictly advance the byte offset; failure is explicit. -/

private partial def skipLineComment : Parser Unit := do
  let e ← env
  let s ← pos
  match charAt e.src s with
  | none => pure ()
  | some '\n' => advance
  | some _ => advance; skipLineComment

private partial def skipUntilTripleQuote : Parser Bool := do
  let e ← env
  let s ← pos
  if startsWithAt e.src s tripleQuote then
    for _ in [0 : 3] do advance
    pure true
  else
    match charAt e.src s with
    | none => pure false
    | some _ => advance; skipUntilTripleQuote

/-- Skip whitespace, `#` line comments and `""" ... """` multiline comments. -/
private partial def skipTrivia : Parser Unit := do
  let e ← env
  let s ← pos
  match charAt e.src s with
  | none => pure ()
  | some c =>
    if isSpace c then
      advance
      skipTrivia
    else if c == '#' then
      skipLineComment
      skipTrivia
    else if startsWithAt e.src s tripleQuote then
      for _ in [0 : 3] do advance
      let closed ← skipUntilTripleQuote
      if !closed then
        Parser.fail Code.badSyntax "unterminated multiline comment" "close with \"\"\""
      skipTrivia
    else pure ()

private partial def parseIdentRec (acc : String) : Parser String := do
  let e ← env
  let s ← pos
  match charAt e.src s with
  | some c =>
    if isIdentChar c then
      advance
      parseIdentRec (acc.push c)
    else pure acc
  | none => pure acc

private def parseIdent : Parser String := do
  match ← peek? with
  | some c =>
    if !isAlpha c then Parser.fail Code.badSyntax "expected identifier"
    else parseIdentRec ""
  | none => Parser.fail Code.badSyntax "expected identifier"

private partial def parseAttrValueRec (acc : String) : Parser String := do
  let p ← peek?
  match p with
  | none => Parser.fail Code.badSyntax "unterminated attribute value" "close with '\"'"
  | some '"' => advance; pure acc
  | some '\\' =>
    advance
    let next ← peek?
    advance
    match next with
    | some '\\' => parseAttrValueRec (acc.push '\\')
    | some '"'  => parseAttrValueRec (acc.push '"')
    | some 'n'  => parseAttrValueRec (acc.push '\n')
    | some 't'  => parseAttrValueRec (acc.push '\t')
    | some 'r'  => parseAttrValueRec (acc.push '\r')
    | _ => Parser.fail Code.badAttr "invalid escape in attribute value" "use \\\\, \\\", \\n, \\t or \\r"
  | some c => advance; parseAttrValueRec (acc.push c)

private def parseAttrValue : Parser String := do
  expectChar '"'
  parseAttrValueRec ""

private partial def parseAttrs (acc : List (String × String)) : Parser (List (String × String)) := do
  skipTrivia
  let e ← env
  let s ← pos
  match charAt e.src s with
  | some '>' => pure acc
  | some '/' => pure acc
  | some c =>
    if isAlpha c then do
      let key ← parseIdent
      skipTrivia
      expectChar '='
      skipTrivia
      let val ← parseAttrValue
      if acc.any (fun kv => kv.1 == key) then
        Parser.fail Code.duplicateAttr s!"duplicate attribute '{key}'"
      parseAttrs ((key, val) :: acc)
    else
      Parser.fail Code.badSyntax "expected attribute or '>'"
  | none => Parser.fail Code.badSyntax "unexpected end of input inside tag"

private def expectCloseTag (expected : String) : Parser Unit := do
  let e ← env
  let s ← pos
  if !startsWithAt e.src s ['<', '/'] then
    Parser.fail Code.badSyntax s!"expected closing tag '</{expected}>'"
  for _ in [0 : 2] do advance
  let actual ← parseIdent
  if actual != expected then
    Parser.fail Code.badSyntax s!"mismatched closing tag: expected '</{expected}>', found '</{actual}>'"
  skipTrivia
  expectChar '>'

/-- Read non-comment text until '<', '#' or '"""'. -/
private partial def parseTextChunkRec (acc : String) : Parser String := do
  let e ← env
  let s ← pos
  if startsWithAt e.src s tripleQuote then pure acc
  else
    match charAt e.src s with
    | none => pure acc
    | some '<' => pure acc
    | some '#' => pure acc
    | some c => advance; parseTextChunkRec (acc.push c)

private def parseTextChunk : Parser String := parseTextChunkRec ""

/-- Read literal string body verbatim until the closing `</string>` tag. -/
private partial def parseStringBodyRec (acc : String) : Parser String := do
  let e ← env
  let s ← pos
  if startsWithAt e.src s ['<', '/'] then pure acc
  else
    match charAt e.src s with
    | none => Parser.fail Code.badSyntax "unterminated <string> element" "close with '</string>'"
    | some '<' => Parser.fail Code.badSyntax "unescaped '<' inside <string>"
    | some c => advance; parseStringBodyRec (acc.push c)

private def parseStringBody : Parser String := parseStringBodyRec ""

private partial def parseChildrenCore (parseElem : Parser RawNode)
    (parent : String) (rawString : Bool) (start : PState)
    (acc : List RawNode) : Parser (List RawNode) := do
  let e ← env
  if rawString then do
    let body ← parseStringBody
    expectCloseTag parent
    let s' ← pos
    let txt : List RawNode :=
      if body == "" then [] else [.text body (spanAt e.src start s')]
    pure txt
  else
    skipTrivia
    let s' ← pos
    if startsWithAt e.src s' ['<', '/'] then do
      expectCloseTag parent
      pure acc.reverse
    else
      match charAt e.src s' with
      | none =>
        Parser.fail Code.badSyntax s!"unclosed <{parent}> element" s!"close with '</{parent}>'"
      | some '<' => do
        let node ← parseElem
        parseChildrenCore parseElem parent false start (node :: acc)
      | some _ => do
        let chunk ← parseTextChunk
        if chunk == "" then
          parseChildrenCore parseElem parent false start acc
        else do
          let s'' ← pos
          parseChildrenCore parseElem parent false start (.text chunk (spanAt e.src s' s'') :: acc)

private partial def parseElement : Parser RawNode := do
  let e ← env
  let start ← pos
  expectChar '<'
  let name ← parseIdent
  let attrs ← parseAttrs []
  let sAfter ← pos
  match charAt e.src sAfter with
  | some '/' =>
    advance
    expectChar '>'
    let stop ← pos
    pure (.elem name attrs [] (spanAt e.src start stop))
  | some '>' =>
    advance
    let children ← parseChildrenCore parseElement name (name == "string") start []
    let stop ← pos
    pure (.elem name attrs children (spanAt e.src start stop))
  | _ => Parser.fail Code.badSyntax "expected '>' or '/>'"

/-- Parse a full Abraxas document: trivia, exactly one root element, trivia, EOF. -/
private def parseDocument : Parser RawNode := do
  skipTrivia
  let root ← parseElement
  skipTrivia
  let e ← env
  let s ← pos
  match charAt e.src s with
  | none => pure root
  | some _ => Parser.fail Code.badSyntax "unexpected content after root element"

def parse (src : String) : Except Diag RawNode :=
  (parseDocument { src := src } 0).map Prod.fst

-- ============================================================================
-- Lowering: raw markup -> restricted Abraxas AST (fail closed)
-- ============================================================================

private def err (span : Span) (code : String) (msg : String) (hint : String := "") : Except Diag α :=
  throw { code := code, severity := .error, span := span, message := msg, hint := hint }

private def checkAttrs (allowed : List String) (required : List String)
    (attrs : List (String × String)) (span : Span) : Except Diag Unit := do
  for (k, _) in attrs do
    if !allowed.contains k then
      err span Code.unknownAttr s!"unknown attribute '{k}'" s!"allowed: {String.intercalate ", " allowed}"
  for k in required do
    if !attrs.any (fun kv => kv.1 == k) then
      err span Code.badAttr s!"missing required attribute '{k}'"

private def getName (attrs : List (String × String)) (span : Span) : Except Diag String := do
  match attrs.find? (fun kv => kv.1 == "name") with
  | none => err span Code.badAttr "missing required attribute 'name'"
  | some (_, v) =>
    if !isValidName v then
      err span Code.badName s!"invalid identifier '{v}'" "use snake_case [a-z_][a-z0-9_]*, avoiding Rust keywords"
    else pure v
private def getAttr (key : String) (attrs : List (String × String)) : Option String :=
  (attrs.find? (fun kv => kv.1 == key)).map Prod.snd

private def textOf (children : List RawNode) (span : Span) : Except Diag String := do
  match children with
  | [] => pure ""
  | [.text t _] => pure t
  | [.elem n _ _ s] => err s Code.badShape s!"expected text content, found <{n}>"
  | _ => err span Code.badShape "expected a single text value"

/-- Decode backslash escapes inside `<string>` literal bodies. -/
private def decodeString (s : String) (span : Span) : Except Diag String :=
  go s.toList ""
where
  go : List Char → String → Except Diag String
  | [], acc => pure acc
  | '\\' :: '\\' :: cs, acc => go cs (acc.push '\\')
  | '\\' :: '"' :: cs, acc  => go cs (acc.push '"')
  | '\\' :: 'n' :: cs, acc  => go cs (acc.push '\n')
  | '\\' :: 't' :: cs, acc  => go cs (acc.push '\t')
  | '\\' :: 'r' :: cs, acc  => go cs (acc.push '\r')
  | '\\' :: c :: _, _ =>
    err span Code.badEscape s!"unknown escape '\\{c}' in <string>" "use \\\\, \\\", \\n, \\t or \\r"
  | '\\' :: [], _ =>
    err span Code.badEscape "trailing backslash in <string>"
  | c :: cs, acc => go cs (acc.push c)

/-- Only `-` is a valid literal sign (Rust has no unary `+`, and `String.toInt?` rejects `+`). -/
private def withoutSign (t : String) : String :=
  (if t.startsWith "-" then t.drop 1 else t).toString

private def isIntText (t : String) : Bool :=
  let digits := withoutSign t
  !digits.isEmpty && digits.all isDigit

private def isFloatText (t : String) : Bool :=
  let t := withoutSign t
  let (mantissa, exp) := match t.splitOn "e" with
    | [m, e] => (m, some e)
    | [_] => match t.splitOn "E" with
      | [m', e] => (m', some e)
      | _ => (t, none)
    | _ => ("", none)
  let mantOk :=
    match mantissa.splitOn "." with
    | [a] => !a.isEmpty && a.all isDigit
    | [a, b] => (a.all isDigit) && (b.all isDigit) && (!a.isEmpty || !b.isEmpty)
    | _ => false
  let expOk := match exp with
    | none => true
    | some e =>
      let e := withoutSign e
      !e.isEmpty && e.all isDigit
  mantOk && expOk

/-- Conservative bound keeping float literals strictly below 10^308 so `rustc`
    never rejects them with `literal out of range for f64`. Negative exponents
    only underflow (accepted by Rust), and total text is capped at 1024 chars. -/
private def floatMagnitudeOk (t : String) : Bool :=
  if t.length > 1024 then false
  else
    let u := withoutSign t
    let (mant, expPart) := match u.splitOn "e" with
      | [m, e] => (m, e)
      | [_] => match u.splitOn "E" with
        | [m, e] => (m, e)
        | _ => (u, "0")
      | _ => (u, "0")
    let expVal : Int :=
      if expPart.startsWith "-" then 0
      else
        match String.toInt? expPart with
        | some e => if e < 0 then 0 else (if e > 10000 then 10000 else e)
        | none => 0
    let beforeDot := match mant.splitOn "." with
      | a :: _ => a.length
      | [] => 0
    expVal + Int.ofNat beforeDot ≤ 308

inductive RawExpr where
  | int    (v : Int)              (span : Span)
  | float  (text : String)        (span : Span)
  | bool   (v : Bool)             (span : Span)
  | string (v : String)           (span : Span)
  | var    (name : String)        (span : Span)
  | call   (name : String) (args : List RawExpr) (span : Span)
  | bin    (op : BinOp) (lhs : RawExpr) (rhs : RawExpr) (span : Span)
  | un     (op : UnOp) (e : RawExpr) (span : Span)
  deriving Repr

inductive RawStmt where
  | varBind    (name : String) (value : RawExpr) (span : Span)
  | set        (name : String) (value : RawExpr) (span : Span)
  | print      (value : RawExpr) (span : Span)
  | callStmt   (name : String) (args : List RawExpr) (span : Span)
  | returnStmt (value : Option RawExpr) (span : Span)
  | ifStmt     (cond : RawExpr) (thenBody : List RawStmt) (elseBody : List RawStmt) (span : Span)
  | whileStmt  (cond : RawExpr) (body : List RawStmt) (span : Span)
  | breakStmt  (span : Span)
  | continueStmt (span : Span)
  deriving Repr

structure RawParam where
  name   : String
  tyName : String
  span   : Span
  deriving Repr

structure RawFn where
  name    : String
  pub     : Bool
  params  : List RawParam
  retName : String
  stmts   : List RawStmt
  span    : Span
  deriving Repr

structure RawExtern where
  name    : String
  symbol  : String
  params  : List RawParam
  retName : String
  span    : Span
  deriving Repr

structure RawProgram where
  name    : String
  fns     : List RawFn
  externs : List RawExtern
  span    : Span
  deriving Repr

private def RawNode.tagName : RawNode → String
  | .elem n _ _ _ => n
  | .text _ _ => ""

private def RawNode.nodeSpan : RawNode → Span
  | .elem _ _ _ s => s
  | .text _ s => s

private def isExprTag : String → Bool
  | "int" | "float" | "bool" | "string" | "var" | "call" => true
  | s => (BinOp.fromName s).isSome || (UnOp.fromName s).isSome

/-- Split children after `<if>` condition into then-body and optional final `<else>` body. -/
private def splitElse (nodes : List RawNode) (span : Span) : Except Diag (List RawNode × List RawNode) :=
  let (before, after) := nodes.span (fun n => n.tagName != "else")
  match after with
  | [] => pure (before, [])
  | [.elem "else" _ elseKids _] => pure (before, elseKids)
  | _ => err span Code.controlFlow "invalid <else> structure inside <if>"

-- Lowering is fuel-bounded: every recursive descent consumes one unit of fuel.
-- Starting fuel is the size of the source tree, so the bound can never be
-- exhausted by any well-formed tree while guaranteeing total, stack-safe code.
mutual

private def lowerExpr : Nat → RawNode → Except Diag RawExpr
  | 0, n => err (n.nodeSpan) Code.internal "internal expression nesting limit exceeded"
  | fuel + 1, n =>
    match n with
    | .text _ span => err span Code.badText "unexpected text where an expression was expected"
    | .elem name attrs kids span =>
      match name with
      | "int" => do
        checkAttrs [] [] attrs span
        let t ← textOf kids span
        let t := t.trimAscii.toString
        if !isIntText t then
          err span Code.badLiteral s!"invalid <int> literal '{t}'" "use optional sign followed by decimal digits"
        let v ← match String.toInt? t with
          | some i => pure i
          | none => err span Code.badLiteral s!"invalid <int> literal '{t}'"
        if v < -2147483648 || v > 2147483647 then
          err span Code.badLiteral s!"<int> literal '{t}' is outside i32 range"
        pure (.int v span)
      | "float" => do
        checkAttrs [] [] attrs span
        let t ← textOf kids span
        let t := t.trimAscii.toString
        if !isFloatText t then
          err span Code.badLiteral s!"invalid <float> literal '{t}'" "e.g. 3.14, -0.5, 1e3"
        if !floatMagnitudeOk t then
          err span Code.badLiteral s!"<float> literal '{t}' is outside the supported magnitude (< 1e308)"
        pure (.float t span)
      | "bool" => do
        checkAttrs [] [] attrs span
        let t ← textOf kids span
        let t := t.trimAscii.toString
        match t with
        | "true"  => pure (.bool true span)
        | "false" => pure (.bool false span)
        | _ => err span Code.badLiteral s!"invalid <bool> literal '{t}'" "use true or false"
      | "string" => do
        checkAttrs [] [] attrs span
        pure (.string (← decodeString (← textOf kids span) span) span)
      | "var" => do
        checkAttrs ["name"] ["name"] attrs span
        pure (.var (← getName attrs span) span)
      | "call" => do
        checkAttrs ["name"] ["name"] attrs span
        let fname ← getName attrs span
        let args ← kids.mapM (lowerExpr fuel)
        pure (.call fname args span)
      | op =>
        match BinOp.fromName op with
        | some bop => do
          checkAttrs [] [] attrs span
          match kids with
          | [l, r] => pure (.bin bop (← lowerExpr fuel l) (← lowerExpr fuel r) span)
          | [] => err span Code.arity s!"<{op}> requires 2 operands"
          | _ => err span Code.arity s!"<{op}> accepts exactly 2 operands"
        | none =>
          match UnOp.fromName op with
          | some uop => do
            checkAttrs [] [] attrs span
            match kids with
            | [e] => pure (.un uop (← lowerExpr fuel e) span)
            | [] => err span Code.arity s!"<{op}> requires 1 operand"
            | _ => err span Code.arity s!"<{op}> accepts exactly 1 operand"
          | none => err span Code.unknownTag s!"unknown expression tag <{op}>"

private def lowerStmt : Nat → RawNode → Except Diag RawStmt
  | 0, n => err (n.nodeSpan) Code.internal "internal statement nesting limit exceeded"
  | fuel + 1, n =>
    match n with
    | .text _ span => err span Code.badText "unexpected text inside <fn>"
    | .elem name attrs kids span =>
      match name with
      | "var" => do
        checkAttrs ["name"] ["name"] attrs span
        let vname ← getName attrs span
        match kids with
        | [child] => pure (.varBind vname (← lowerExpr fuel child) span)
        | [] => err span Code.badShape "<var name=\"...\"> requires a value expression"
        | _  => err span Code.badShape "<var name=\"...\"> accepts exactly one value expression"
      | "set" => do
        checkAttrs ["name"] ["name"] attrs span
        let vname ← getName attrs span
        match kids with
        | [child] => pure (.set vname (← lowerExpr fuel child) span)
        | [] => err span Code.badShape "<set name=\"...\"> requires a value expression"
        | _  => err span Code.badShape "<set name=\"...\"> accepts exactly one value expression"
      | "print" => do
        checkAttrs [] [] attrs span
        match kids with
        | [child] => pure (.print (← lowerExpr fuel child) span)
        | [] => err span Code.badShape "<print> requires one expression"
        | _  => err span Code.badShape "<print> accepts exactly one expression"
      | "call" => do
        checkAttrs ["name"] ["name"] attrs span
        let fname ← getName attrs span
        let args ← kids.mapM (lowerExpr fuel)
        pure (.callStmt fname args span)
      | "return" => do
        checkAttrs [] [] attrs span
        match kids with
        | [] => pure (.returnStmt none span)
        | [child] => pure (.returnStmt (some (← lowerExpr fuel child)) span)
        | _ => err span Code.badShape "<return> accepts at most one expression"
      | "break" => do
        checkAttrs [] [] attrs span
        if !kids.isEmpty then err span Code.badShape "<break/> must be empty"
        pure (.breakStmt span)
      | "continue" => do
        checkAttrs [] [] attrs span
        if !kids.isEmpty then err span Code.badShape "<continue/> must be empty"
        pure (.continueStmt span)
      | "else" => err span Code.controlFlow "<else> is only valid as the final child of <if>"
      | "if" => do
        checkAttrs [] [] attrs span
        match kids with
        | [] => err span Code.controlFlow "<if> requires a condition expression"
        | .text _ ts :: _ => err ts Code.badText "unexpected text inside <if>"
        | cond :: rest =>
          if !isExprTag cond.tagName then
            err cond.nodeSpan Code.controlFlow "first child of <if> must be a condition expression"
          let cexpr ← lowerExpr fuel cond
          let (thenNodes, elseNodes) ← splitElse rest span
          let thenBody ← thenNodes.mapM (lowerStmt fuel)
          let elseBody ← elseNodes.mapM (lowerStmt fuel)
          pure (.ifStmt cexpr thenBody elseBody span)
      | "while" => do
        checkAttrs [] [] attrs span
        match kids with
        | [] => err span Code.controlFlow "<while> requires a condition expression"
        | .text _ ts :: _ => err ts Code.badText "unexpected text inside <while>"
        | cond :: rest =>
          if !isExprTag cond.tagName then
            err cond.nodeSpan Code.controlFlow "first child of <while> must be a condition expression"
          let cexpr ← lowerExpr fuel cond
          for k in rest do
            if k.tagName == "else" then
              err k.nodeSpan Code.controlFlow "<else> is not allowed inside <while>"
          let body ← rest.mapM (lowerStmt fuel)
          pure (.whileStmt cexpr body span)
      | other => err span Code.unknownTag s!"unknown tag <{other}> inside <fn>" "allowed: var, set, print, call, return, if, while, break, continue"

end

private def lowerParam (n : RawNode) : Except Diag RawParam :=
  match n with
  | .text _ span => err span Code.badText "unexpected text inside <fn>"
  | .elem "param" attrs kids span => do
    checkAttrs ["name", "type"] ["name", "type"] attrs span
    let pname ← getName attrs span
    match getAttr "type" attrs with
    | none => err span Code.badAttr "missing required attribute 'type'"
    | some t =>
      if (Ty.fromName t).isNone then
        err span Code.badType s!"unknown type '{t}'" "allowed: i32, f64, bool, string, unit"
      if !kids.isEmpty then err span Code.badShape "<param/> must be empty"
      pure { name := pname, tyName := t, span := span }
  | .elem other _ _ span =>
    err span Code.unknownTag s!"unknown tag <{other}> in parameter list" "use <param name=\"...\" type=\"...\"/>"

private def lowerRetType (rattrs : List (String × String)) (rkids : List RawNode)
    (rspan : Span) : Except Diag String := do
  checkAttrs ["type"] ["type"] rattrs rspan
  if !rkids.isEmpty then err rspan Code.badShape "<ret/> must be empty"
  match getAttr "type" rattrs with
  | none => err rspan Code.badAttr "missing required attribute 'type' on <ret/>"
  | some t =>
    if (Ty.fromName t).isNone then
      err rspan Code.badType s!"unknown type '{t}'" "allowed: i32, f64, bool, string, unit"
    pure t

private def lowerFn (fuel : Nat) (n : RawNode) : Except Diag RawFn :=
  match n with
  | .text _ span => err span Code.badText "unexpected text inside <module>"
  | .elem "fn" attrs kids span => do
    checkAttrs ["name", "pub"] ["name"] attrs span
    let fname ← getName attrs span
    let pubVal ← match getAttr "pub" attrs with
      | none => pure false
      | some "true" => pure true
      | some "false" => pure false
      | some v => err span Code.badAttr s!"invalid pub='{v}'" "use true or false"
    -- Decl order: params*, optional <ret/>, then statements
    let (paramNodes, rest) := kids.span (fun k => k.tagName == "param")
    let params ← paramNodes.mapM lowerParam
    let (retNodes, stmtNodes) := rest.span (fun k => k.tagName == "ret")
    let retName ←
      match retNodes with
      | [] => pure "unit"
      | [.elem "ret" rattrs rkids rspan] => lowerRetType rattrs rkids rspan
      | _ => err span Code.controlFlow "at most one <ret/> is allowed per function"
    for k in stmtNodes do
      if k.tagName == "param" || k.tagName == "ret" then
        err k.nodeSpan Code.controlFlow "function header tags (<param/>, <ret/>) must precede statements"
    let stmts ← stmtNodes.mapM (lowerStmt fuel)
    pure { name := fname, pub := pubVal, params := params, retName := retName, stmts := stmts, span := span }
  | .elem other _ _ span =>
    err span Code.unknownTag s!"unknown tag <{other}> inside <module>" "allowed declarations: fn, extern"

/-- Lower a top-level `<extern name="..." symbol="...">` C ABI declaration. -/
private def lowerExtern (n : RawNode) : Except Diag RawExtern :=
  match n with
  | .text _ span => err span Code.badText "unexpected text inside <module>"
  | .elem "extern" attrs kids span => do
    checkAttrs ["name", "symbol"] ["name", "symbol"] attrs span
    let ename ← getName attrs span
    let sym ← match getAttr "symbol" attrs with
      | some s => pure s
      | none => err span Code.badAttr "missing required attribute 'symbol' on <extern>"
    if !isValidName sym then
      err span Code.badName s!"external C symbol '{sym}' must be a snake_case C identifier (not a Rust keyword)" "use [a-z_][a-z0-9_]*"
    let (paramNodes, rest) := kids.span (fun k => k.tagName == "param")
    let params ← paramNodes.mapM lowerParam
    let (retNodes, tailNodes) := rest.span (fun k => k.tagName == "ret")
    let retName ←
      match retNodes with
      | [] => pure "unit"
      | [.elem "ret" rattrs rkids rspan] => lowerRetType rattrs rkids rspan
      | _ => err span Code.controlFlow "at most one <ret/> is allowed per <extern>"
    for k in tailNodes do
      match k with
      | .text _ ts => err ts Code.badText "unexpected text inside <extern>"
      | .elem kn _ _ kspan =>
        if kn == "param" || kn == "ret" then
          err kspan Code.controlFlow "header tags (<param/>, <ret/>) must precede any other children in <extern>"
        else
          err kspan Code.badShape s!"<extern> cannot contain <{kn}>; only <param/> and <ret/> are allowed"
    pure { name := ename, symbol := sym, params := params, retName := retName, span := span }
  | .elem other _ _ span =>
    err span Code.unknownTag s!"expected <extern>, found <{other}>"

/-- A computable upper bound on recursion depth of a raw syntax tree. -/
private def nodeFuel (n : RawNode) : Nat :=
  match n with
  | .elem _ _ kids _ => 1 + kids.foldl (fun acc k => acc + nodeFuel k) 0
  | .text _ _ => 1
termination_by n

private def lowerProgram (root : RawNode) : Except Diag RawProgram :=
  match root with
  | .text _ span => err span Code.badText "root element must be <module>"
  | .elem "module" attrs kids span => do
    checkAttrs ["name"] ["name"] attrs span
    let mname ← getName attrs span
    let fuel := nodeFuel root
    let mut fns : List RawFn := []
    let mut exts : List RawExtern := []
    for k in kids do
      if k.tagName == "extern" then
        exts := exts ++ [← lowerExtern k]
      else
        fns := fns ++ [← lowerFn fuel k]
    pure { name := mname, fns := fns, externs := exts, span := span }
  | .elem other _ _ span =>
    err span Code.unknownTag s!"root element must be <module>, found <{other}>"

def parseProgram (src : String) : Except Diag RawProgram := do
  parse src >>= lowerProgram

end Abraxas
