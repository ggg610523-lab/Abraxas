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

-- ============================================================================
-- TypeScript-syntax frontend (alternative to XML). Produces RawProgram directly.
-- ============================================================================

private inductive TsTok where
  | ident (s : String) | int (s : String) | float (s : String) | str (s : String)
  | kwModule | kwFunction | kwExtern | kwFrom | kwExport | kwLet | kwReturn
  | kwIf | kwElse | kwWhile | kwBreak | kwContinue | kwTrue | kwFalse | kwPrint
  | lparen | rparen | lbrace | rbrace | comma | colon | semi | eq | eqeq | ne | lt | le | gt | ge
  | plus | minus | star | slash | percent | andand | oror | bang | at
  | eof
  deriving Repr, BEq, Inhabited

private structure TsToken where
  tok  : TsTok
  span : Span
  deriving Repr

private def tsTokText : TsTok → String
  | .ident s => s | .int s => s | .float s => s | .str s => s!"\"{s}\""
  | .kwModule => "module" | .kwFunction => "function" | .kwExtern => "extern"
  | .kwFrom => "from" | .kwExport => "export" | .kwLet => "let" | .kwReturn => "return"
  | .kwIf => "if" | .kwElse => "else" | .kwWhile => "while" | .kwBreak => "break"
  | .kwContinue => "continue" | .kwTrue => "true" | .kwFalse => "false" | .kwPrint => "print"
  | .lparen => "(" | .rparen => ")" | .lbrace => "{" | .rbrace => "}" | .comma => ","
  | .colon => ":" | .semi => ";" | .eq => "=" | .eqeq => "==" | .ne => "!="
  | .lt => "<" | .le => "<=" | .gt => ">" | .ge => ">="
  | .plus => "+" | .minus => "-" | .star => "*" | .slash => "/" | .percent => "%"
  | .andand => "&&" | .oror => "||" | .bang => "!" | .at => "@"
  | .eof => "end of file"

private def tsIsIdentStart (c : Char) : Bool := isAlpha c
private def tsIsIdentCont (c : Char) : Bool := isIdentChar c

private partial def tsSkipLine (src : String) (j : Nat) : Nat :=
  match charAt src j with
  | some '\n' => nextPos src j
  | some _ => tsSkipLine src (nextPos src j)
  | none => j

private partial def tsSkipBlockComment (src : String) (j : Nat) : Option Nat :=
  match charAt src j, charAt src (nextPos src j) with
  | some '*', some '/' => some (nextPos src (nextPos src j))
  | some _, _ => tsSkipBlockComment src (nextPos src j)
  | none, _ => none

private partial def tsSkipTrivia (src : String) (i : Nat) : Except Diag Nat := do
  let some c := charAt src i | return i
  if isSpace c then tsSkipTrivia src (nextPos src i)
  else if c == '/' && charAt src (nextPos src i) == some '/' then
    tsSkipTrivia src (tsSkipLine src (nextPos src (nextPos src i)))
  else if c == '/' && charAt src (nextPos src i) == some '*' then
    let j := nextPos src (nextPos src i)
    match tsSkipBlockComment src j with
    | some k => tsSkipTrivia src k
    | none => err (spanAt src i j) Code.badSyntax "unterminated block comment" "close with */"
  else if c == '#' then
    tsSkipTrivia src (tsSkipLine src (nextPos src i))
  else return i

private def tsLexIdentOrKw (s : String) : TsTok :=
  match s with
  | "module" => .kwModule | "function" => .kwFunction | "extern" => .kwExtern
  | "from" => .kwFrom | "export" => .kwExport | "let" => .kwLet | "return" => .kwReturn
  | "if" => .kwIf | "else" => .kwElse | "while" => .kwWhile | "break" => .kwBreak
  | "continue" => .kwContinue | "true" => .kwTrue | "false" => .kwFalse | "print" => .kwPrint
  | _ => .ident s

private def tsLexNumber (src : String) (i start : Nat) (sawDot sawExp : Bool) (fuel : Nat) : Nat × TsTok :=
  match fuel with
  | 0 =>
    let txt := (String.Pos.Raw.extract src (String.Pos.Raw.mk start) (String.Pos.Raw.mk i))
    if sawDot || sawExp then (i, .float txt) else (i, .int txt)
  | fuel + 1 =>
    match charAt src i with
    | some c =>
      if isDigit c then tsLexNumber src (nextPos src i) start sawDot sawExp fuel
      else if !sawDot && !sawExp && c == '.' && (match charAt src (nextPos src i) with | some d => isDigit d | none => false) then
        tsLexNumber src (nextPos src i) start true sawExp fuel
      else if !sawExp && (c == 'e' || c == 'E') then
        let j := nextPos src i
        let j := match charAt src j with | some '+' | some '-' => nextPos src j | _ => j
        tsLexNumber src j start sawDot true fuel
      else
        let txt := (String.Pos.Raw.extract src (String.Pos.Raw.mk start) (String.Pos.Raw.mk i))
        if sawDot || sawExp then (i, .float txt) else (i, .int txt)
    | none =>
      let txt := (String.Pos.Raw.extract src (String.Pos.Raw.mk start) (String.Pos.Raw.mk i))
      if sawDot || sawExp then (i, .float txt) else (i, .int txt)

private partial def tsLexString (src : String) (i : Nat) (acc : String) (start : Nat) : Except Diag (Nat × String) := do
  match charAt src i with
  | none => err (spanAt src start i) Code.badSyntax "unterminated string literal"
  | some '"' => pure (nextPos src i, acc)
  | some '\\' =>
    let j := nextPos src i
    match charAt src j with
    | some '\\' => tsLexString src (nextPos src j) (acc.push '\\') start
    | some '"'  => tsLexString src (nextPos src j) (acc.push '"') start
    | some 'n'  => tsLexString src (nextPos src j) (acc.push '\n') start
    | some 't'  => tsLexString src (nextPos src j) (acc.push '\t') start
    | some 'r'  => tsLexString src (nextPos src j) (acc.push '\r') start
    | some c => err (spanAt src i (nextPos src j)) Code.badEscape s!"unknown escape '\\{c}' in string" "use \\\\, \\\", \\n, \\t or \\r"
    | none => err (spanAt src i j) Code.badEscape "trailing backslash in string"
  | some c =>
    if c.toNat < 0x20 && c != '\t' then
      err (spanAt src i (nextPos src i)) Code.badLiteral "control character in string literal"
    else tsLexString src (nextPos src i) (acc.push c) start

private def tsLexOne (src : String) (i : Nat) : Except Diag TsToken := do
  let i ← tsSkipTrivia src i
  let some c := charAt src i | return { tok := .eof, span := spanAt src i i }
  let j := nextPos src i
  let mk (tok : TsTok) (end_ : Nat) : TsToken := { tok := tok, span := spanAt src i end_ }
  if tsIsIdentStart c then
    let mut k := j
    while true do
      match charAt src k with
      | some ch => if tsIsIdentCont ch then k := nextPos src k else break
      | none => break
    let txt := String.Pos.Raw.extract src (String.Pos.Raw.mk i) (String.Pos.Raw.mk k)
    return mk (tsLexIdentOrKw txt) k
  if isDigit c then
    let (k, tok) := tsLexNumber src i i false false (src.utf8ByteSize + 1)
    return mk tok k
  if c == '"' then
    let (k, s) ← tsLexString src j "" i
    return mk (.str s) k
  match c, charAt src j with
  | '=', some '=' => return mk .eqeq (nextPos src j)
  | '!', some '=' => return mk .ne (nextPos src j)
  | '<', some '=' => return mk .le (nextPos src j)
  | '>', some '=' => return mk .ge (nextPos src j)
  | '&', some '&' => return mk .andand (nextPos src j)
  | '|', some '|' => return mk .oror (nextPos src j)
  | '(', _ => return mk .lparen j
  | ')', _ => return mk .rparen j
  | '{', _ => return mk .lbrace j
  | '}', _ => return mk .rbrace j
  | ',', _ => return mk .comma j
  | ':', _ => return mk .colon j
  | ';', _ => return mk .semi j
  | '=', _ => return mk .eq j
  | '<', _ => return mk .lt j
  | '>', _ => return mk .gt j
  | '+', _ => return mk .plus j
  | '-', _ => return mk .minus j
  | '*', _ => return mk .star j
  | '/', _ => return mk .slash j
  | '%', _ => return mk .percent j
  | '!', _ => return mk .bang j
  | '@', _ => return mk .at j
  | _, _ => err (spanAt src i j) Code.badSyntax s!"unexpected character '{c}' in TypeScript syntax"

private partial def tsTokenEndOffset (src : String) (k : Nat) (fuel : Nat) (stopLine stopCol : Nat) : Nat :=
  match fuel with
  | 0 => k
  | fuel + 1 =>
    if k >= src.utf8ByteSize then k
    else
      let p := (spanAt src k k).start
      if p.line > stopLine || (p.line == stopLine && p.col >= stopCol) then k
      else tsTokenEndOffset src (nextPos src k) fuel stopLine stopCol

private partial def tsLexAll (src : String) (i : Nat) (acc : List TsToken) : Except Diag (List TsToken) := do
  let t ← tsLexOne src i
  match t.tok with
  | .eof => pure (acc ++ [t])
  | _ =>
    let nextI := tsTokenEndOffset src i (src.utf8ByteSize + 1) t.span.stop.line t.span.stop.col
    tsLexAll src nextI (acc ++ [t])

private structure TsPState where
  toks : Array TsToken
  idx  : Nat

private abbrev TsP (α : Type) := TsPState → Except Diag (α × TsPState)

private def tsPFail {α : Type} (span : Span) (msg : String) (hint : String := "") : TsP α :=
  fun _ => err span Code.badSyntax msg hint

private def tsPeek (st : TsPState) : TsToken :=
  if h : st.idx < st.toks.size then st.toks[st.idx] else { tok := .eof, span := ⟨⟨1,1⟩,⟨1,1⟩⟩ }

private def tsPop (st : TsPState) : TsToken × TsPState :=
  let t := tsPeek st
  (t, { st with idx := st.idx + 1 })

private def tsExpectIdent (st : TsPState) : Except Diag (String × Span × TsPState) := do
  let t := tsPeek st
  match t.tok with
  | .ident s => pure (s, t.span, { st with idx := st.idx + 1 })
  | _ => err t.span Code.badSyntax s!"expected identifier, got '{tsTokText t.tok}'"

private def tsExpect (tk : TsTok) (msg : String) (st : TsPState) : Except Diag (Span × TsPState) := do
  let t := tsPeek st
  if t.tok == tk then pure (t.span, { st with idx := st.idx + 1 })
  else err t.span Code.badSyntax msg

private def tsEat (tk : TsTok) (st : TsPState) : Bool × TsPState :=
  let t := tsPeek st
  if t.tok == tk then (true, { st with idx := st.idx + 1 }) else (false, st)

private def tsIs (tk : TsTok) (st : TsPState) : Bool := (tsPeek st).tok == tk

private def tsSpan (a b : Span) : Span := ⟨a.start, b.stop⟩

private def rawExprSpan : RawExpr → Span
  | .int _ sp | .float _ sp | .bool _ sp | .string _ sp | .var _ sp
  | .call _ _ sp | .bin _ _ _ sp | .un _ _ sp => sp

private def tsCheckName (name : String) (span : Span) : Except Diag String := do
  if !isValidName name then
    err span Code.badName s!"invalid identifier '{name}'" "use snake_case [a-z_][a-z0-9_]*, avoiding Rust keywords"
  pure name

private def tsParseTypeName (st : TsPState) : Except Diag (String × Span × TsPState) := do
  let t := tsPeek st
  match t.tok with
  | .ident s =>
    match Ty.fromName s with
    | some _ => pure (s, t.span, { st with idx := st.idx + 1 })
    | none =>
      if s == "void" then pure ("unit", t.span, { st with idx := st.idx + 1 })
      else err t.span Code.unknownTag s!"unknown type '{s}'" "allowed: i32, f64, bool, string, void"
  | _ => err t.span Code.badSyntax "expected type name"

mutual

private partial def tsParsePrimary (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let t := tsPeek st
  match t.tok with
  | .int s =>
    let st := { st with idx := st.idx + 1 }
    let v ← match String.toInt? s with
      | some i => pure i
      | none => err t.span Code.badLiteral s!"invalid integer literal '{s}'"
    if v < -2147483648 || v > 2147483647 then
      err t.span Code.badLiteral s!"integer literal '{s}' is outside i32 range"
    pure (.int v t.span, st)
  | .float s =>
    let st := { st with idx := st.idx + 1 }
    if !isFloatText s then err t.span Code.badLiteral s!"invalid float literal '{s}'"
    if !floatMagnitudeOk s then err t.span Code.badLiteral s!"float literal '{s}' is outside the supported magnitude (< 1e308)"
    pure (.float s t.span, st)
  | .kwTrue => pure (.bool true t.span, { st with idx := st.idx + 1 })
  | .kwFalse => pure (.bool false t.span, { st with idx := st.idx + 1 })
  | .str s => pure (.string s t.span, { st with idx := st.idx + 1 })
  | .ident name =>
    let st1 := { st with idx := st.idx + 1 }
    if tsIs .lparen st1 then
      let (_, st2) ← tsExpect .lparen "expected '('" st1
      let (args, st3) ← tsParseArgs st2
      let (endSpan, st4) ← tsExpect .rparen "expected ')' after arguments" st3
      pure (.call name args (tsSpan t.span endSpan), st4)
    else
      pure (.var name t.span, st1)
  | .lparen =>
    let st1 := { st with idx := st.idx + 1 }
    let (e, st2) ← tsParseOr st1
    let (_, st3) ← tsExpect .rparen "expected ')'" st2
    pure (e, st3)
  | _ => err t.span Code.badSyntax s!"expected expression, got '{tsTokText t.tok}'"

private partial def tsParseArgs (st : TsPState) : Except Diag (List RawExpr × TsPState) := do
  if tsIs .rparen st then return ([], st)
  let (e, st1) ← tsParseOr st
  let mut args := [e]
  let mut st := st1
  while tsIs .comma st do
    st := (tsEat .comma st).2
    let (e2, st2) ← tsParseOr st
    args := args ++ [e2]
    st := st2
  pure (args, st)

private partial def tsParseUnary (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let t := tsPeek st
  match t.tok with
  | .minus =>
    let st1 := { st with idx := st.idx + 1 }
    -- Special case: -2147483648 is a valid i32 literal (the magnitude alone is out of range).
    match (tsPeek st1).tok with
    | .int s =>
      if s == "2147483648" then
        let litTok := tsPeek st1
        pure (.int (-2147483648) (tsSpan t.span litTok.span), { st1 with idx := st1.idx + 1 })
      else
        let (e, st2) ← tsParseUnary st1
        pure (.un .neg e (tsSpan t.span (rawExprSpan e)), st2)
    | _ =>
      let (e, st2) ← tsParseUnary st1
      pure (.un .neg e (tsSpan t.span (rawExprSpan e)), st2)
  | .bang =>
    let st1 := { st with idx := st.idx + 1 }
    let (e, st2) ← tsParseUnary st1
    pure (.un .not e (tsSpan t.span (rawExprSpan e)), st2)
  | _ => tsParsePrimary st

private partial def tsParseMul (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let (lhs, st1) ← tsParseUnary st
  let mut lhs := lhs
  let mut st := st1
  while true do
    let t := tsPeek st
    match t.tok with
    | .star =>
      let (rhs, st2) ← tsParseUnary { st with idx := st.idx + 1 }
      lhs := .bin .mul lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
    | .slash =>
      let (rhs, st2) ← tsParseUnary { st with idx := st.idx + 1 }
      lhs := .bin .div lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
    | .percent =>
      let (rhs, st2) ← tsParseUnary { st with idx := st.idx + 1 }
      lhs := .bin .mod lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
    | _ => break
  pure (lhs, st)

private partial def tsParseAdd (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let (lhs, st1) ← tsParseMul st
  let mut lhs := lhs
  let mut st := st1
  while true do
    let t := tsPeek st
    match t.tok with
    | .plus =>
      let (rhs, st2) ← tsParseMul { st with idx := st.idx + 1 }
      lhs := .bin .add lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
    | .minus =>
      let (rhs, st2) ← tsParseMul { st with idx := st.idx + 1 }
      lhs := .bin .sub lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
    | _ => break
  pure (lhs, st)

private partial def tsParseCmp (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let (lhs, st1) ← tsParseAdd st
  let t := tsPeek st1
  let mk (op : BinOp) (st : TsPState) : Except Diag (RawExpr × TsPState) := do
    let (rhs, st2) ← tsParseAdd st
    pure (.bin op lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)), st2)
  match t.tok with
  | .eqeq => mk .eq { st1 with idx := st1.idx + 1 }
  | .ne   => mk .ne { st1 with idx := st1.idx + 1 }
  | .le   => mk .le { st1 with idx := st1.idx + 1 }
  | .ge   => mk .ge { st1 with idx := st1.idx + 1 }
  | .lt   => mk .lt { st1 with idx := st1.idx + 1 }
  | .gt   => mk .gt { st1 with idx := st1.idx + 1 }
  | _ => pure (lhs, st1)

private partial def tsParseAnd (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let (lhs, st1) ← tsParseCmp st
  let mut lhs := lhs
  let mut st := st1
  while tsIs .andand st do
    let (rhs, st2) ← tsParseCmp { st with idx := st.idx + 1 }
    lhs := .bin .and lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
  pure (lhs, st)

private partial def tsParseOr (st : TsPState) : Except Diag (RawExpr × TsPState) := do
  let (lhs, st1) ← tsParseAnd st
  let mut lhs := lhs
  let mut st := st1
  while tsIs .oror st do
    let (rhs, st2) ← tsParseAnd { st with idx := st.idx + 1 }
    lhs := .bin .or lhs rhs (tsSpan (rawExprSpan lhs) (rawExprSpan rhs)); st := st2
  pure (lhs, st)

end

private def tsParseExpr (st : TsPState) : Except Diag (RawExpr × TsPState) := tsParseOr st

private def rawStmtSpan : RawStmt → Span
  | .varBind _ _ sp | .set _ _ sp | .print _ sp | .callStmt _ _ sp
  | .returnStmt _ sp | .ifStmt _ _ _ sp | .whileStmt _ _ sp
  | .breakStmt sp | .continueStmt sp => sp

mutual

private partial def tsParseBlock (st : TsPState) : Except Diag (List RawStmt × TsPState) := do
  let (_, st1) ← tsExpect .lbrace "expected '{'" st
  let mut stmts : List RawStmt := []
  let mut st := st1
  while !(tsIs .rbrace st) && !(tsIs .eof st) do
    let (s, st2) ← tsParseStmt st
    stmts := stmts ++ [s]
    st := st2
  let (_, st3) ← tsExpect .rbrace "expected '}'" st
  pure (stmts, st3)

private partial def tsParseStmt (st : TsPState) : Except Diag (RawStmt × TsPState) := do
  let t := tsPeek st
  match t.tok with
  | .kwLet =>
    let st1 := { st with idx := st.idx + 1 }
    let (name, nspan, st2) ← tsExpectIdent st1
    let _ ← tsCheckName name nspan
    let (_, st3) ← tsExpect .eq "expected '=' in let binding" st2
    let (value, st4) ← tsParseExpr st3
    let (semiSp, st5) ← tsExpect .semi "expected ';' after let binding" st4
    pure (.varBind name value (tsSpan t.span semiSp), st5)
  | .kwReturn =>
    let st1 := { st with idx := st.idx + 1 }
    if tsIs .semi st1 then
      let (semiSp, st2) ← tsExpect .semi "expected ';'" st1
      pure (.returnStmt none (tsSpan t.span semiSp), st2)
    else
      let (value, st2) ← tsParseExpr st1
      let (semiSp, st3) ← tsExpect .semi "expected ';' after return" st2
      pure (.returnStmt (some value) (tsSpan t.span semiSp), st3)
  | .kwIf =>
    let st1 := { st with idx := st.idx + 1 }
    let (_, st2) ← tsExpect .lparen "expected '(' after if" st1
    let (cond, st3) ← tsParseExpr st2
    let (_, st4) ← tsExpect .rparen "expected ')' after if condition" st3
    let (thenB, st5) ← tsParseBlock st4
    if tsIs .kwElse st5 then
      let st6 := { st5 with idx := st5.idx + 1 }
      if tsIs .kwIf st6 then
        let (nested, st7) ← tsParseStmt st6
        pure (.ifStmt cond thenB [nested] (tsSpan t.span (rawStmtSpan nested)), st7)
      else
        let (elseB, st7) ← tsParseBlock st6
        let endSp := match elseB.getLast? with | some s => rawStmtSpan s | none => (tsPeek st6).span
        pure (.ifStmt cond thenB elseB (tsSpan t.span endSp), st7)
    else
      let endSp := match thenB.getLast? with | some s => rawStmtSpan s | none => t.span
      pure (.ifStmt cond thenB [] (tsSpan t.span endSp), st5)
  | .kwWhile =>
    let st1 := { st with idx := st.idx + 1 }
    let (_, st2) ← tsExpect .lparen "expected '(' after while" st1
    let (cond, st3) ← tsParseExpr st2
    let (_, st4) ← tsExpect .rparen "expected ')' after while condition" st3
    let (body, st5) ← tsParseBlock st4
    let endSp := match body.getLast? with | some s => rawStmtSpan s | none => t.span
    pure (.whileStmt cond body (tsSpan t.span endSp), st5)
  | .kwBreak =>
    let st1 := { st with idx := st.idx + 1 }
    let (semiSp, st2) ← tsExpect .semi "expected ';' after break" st1
    pure (.breakStmt (tsSpan t.span semiSp), st2)
  | .kwContinue =>
    let st1 := { st with idx := st.idx + 1 }
    let (semiSp, st2) ← tsExpect .semi "expected ';' after continue" st1
    pure (.continueStmt (tsSpan t.span semiSp), st2)
  | .kwPrint =>
    let st1 := { st with idx := st.idx + 1 }
    let (_, st2) ← tsExpect .lparen "expected '(' after print" st1
    let (arg, st3) ← tsParseExpr st2
    let (_, st4) ← tsExpect .rparen "expected ')' after print argument" st3
    let (semiSp, st5) ← tsExpect .semi "expected ';' after print(...)" st4
    pure (.print arg (tsSpan t.span semiSp), st5)
  | .ident name =>
    let st1 := { st with idx := st.idx + 1 }
    if tsIs .eq st1 then
      let st2 := { st1 with idx := st1.idx + 1 }
      let (value, st3) ← tsParseExpr st2
      let (semiSp, st4) ← tsExpect .semi "expected ';' after assignment" st3
      pure (.set name value (tsSpan t.span semiSp), st4)
    else if tsIs .lparen st1 then
      let (_, st2) ← tsExpect .lparen "expected '('" st1
      let (args, st3) ← tsParseArgs st2
      let (_, st4) ← tsExpect .rparen "expected ')' after arguments" st3
      let (semiSp, st5) ← tsExpect .semi "expected ';' after call" st4
      pure (.callStmt name args (tsSpan t.span semiSp), st5)
    else
      err t.span Code.badSyntax s!"unexpected identifier '{name}'; expected assignment or call"
  | _ => err t.span Code.badSyntax s!"unexpected token '{tsTokText t.tok}' in statement position"

end


private def tsParseParams (st : TsPState) : Except Diag (List RawParam × TsPState) := do
  let (_, st1) ← tsExpect .lparen "expected '(' for parameters" st
  let mut params : List RawParam := []
  let mut st := st1
  if !(tsIs .rparen st) then
    let mut first := true
    while true do
      if !first then
        let (_, stc) ← tsExpect .comma "expected ',' between parameters" st
        st := stc
      let (pname, pspan, st2) ← tsExpectIdent st
      let _ ← tsCheckName pname pspan
      let (_, st3) ← tsExpect .colon "expected ':' after parameter name" st2
      let (tyName, _, st4) ← tsParseTypeName st3
      params := params ++ [{ name := pname, tyName := tyName, span := pspan }]
      st := st4
      first := false
      if !(tsIs .comma st) then break
  let (_, st2) ← tsExpect .rparen "expected ')' after parameters" st
  pure (params, st2)

private def tsParseRet (st : TsPState) : Except Diag (String × TsPState) := do
  if tsIs .colon st then
    let st1 := { st with idx := st.idx + 1 }
    let (tyName, _, st2) ← tsParseTypeName st1
    pure (tyName, st2)
  else
    pure ("unit", st)

private def tsParseFn (st : TsPState) (pub : Bool) (startSpan : Span) : Except Diag (RawFn × TsPState) := do
  let (_, st1) ← tsExpect .kwFunction "expected 'function'" st
  let (name, nspan, st2) ← tsExpectIdent st1
  let _ ← tsCheckName name nspan
  let (params, st3) ← tsParseParams st2
  let (retName, st4) ← tsParseRet st3
  let (stmts, st5) ← tsParseBlock st4
  let endSp := match stmts.getLast? with | some s => rawStmtSpan s | none => nspan
  pure ({ name := name, pub := pub, params := params, retName := retName, stmts := stmts, span := tsSpan startSpan endSp }, st5)

private def tsParseExternDecl (st : TsPState) (startSpan : Span) : Except Diag (RawExtern × TsPState) := do
  -- function name(params): ret from "symbol";   (inside extern or after extern keyword)
  let (_, st1) ← tsExpect .kwFunction "expected 'function' in extern declaration" st
  let (name, nspan, st2) ← tsExpectIdent st1
  let _ ← tsCheckName name nspan
  let (params, st3) ← tsParseParams st2
  let (retName, st4) ← tsParseRet st3
  let (_, st5) ← tsExpect .kwFrom "expected 'from' followed by C symbol string in extern declaration" st4
  let t := tsPeek st5
  match t.tok with
  | .str sym =>
    let st6 := { st5 with idx := st5.idx + 1 }
    if !isValidName sym then
      err t.span Code.badName s!"external C symbol '{sym}' must be a snake_case C identifier (not a Rust keyword)" "use [a-z_][a-z0-9_]*"
    let (semiSp, st7) ← tsExpect .semi "expected ';' after extern declaration" st6
    pure ({ name := name, symbol := sym, params := params, retName := retName, span := tsSpan startSpan semiSp }, st7)
  | _ => err t.span Code.badSyntax "expected string literal for extern symbol"

private def tsParseExtern (st : TsPState) (startSpan : Span) : Except Diag (List RawExtern × TsPState) := do
  let (_, st1) ← tsExpect .kwExtern "expected 'extern'" st
  if tsIs .lbrace st1 then
    let (_, st2) ← tsExpect .lbrace "expected '{'" st1
    let mut exts : List RawExtern := []
    let mut st := st2
    while !(tsIs .rbrace st) && !(tsIs .eof st) do
      let t := tsPeek st
      let (e, stn) ← tsParseExternDecl st t.span
      exts := exts ++ [e]
      st := stn
    let (_, st3) ← tsExpect .rbrace "expected '}' to close extern block" st
    pure (exts, st3)
  else
    let (e, st2) ← tsParseExternDecl st1 startSpan
    pure ([e], st2)

private def tsParseProgram (src : String) : Except Diag RawProgram := do
  let toks ← tsLexAll src 0 []
  let mut st : TsPState := { toks := toks.toArray, idx := 0 }
  let t0 := tsPeek st
  let mut modName := "main"
  let mut modSpan := t0.span
  if tsIs .kwModule st then
    let (ms, st1) ← tsExpect .kwModule "expected 'module'" st
    let (name, nspan, st2) ← tsExpectIdent st1
    let _ ← tsCheckName name nspan
    let (_, st3) ← tsExpect .semi "expected ';' after module name" st2
    modName := name
    modSpan := tsSpan ms nspan
    st := st3
  let mut fns : List RawFn := []
  let mut exts : List RawExtern := []
  while !(tsIs .eof st) do
    let t := tsPeek st
    if tsIs .kwExtern st then
      let (es, st2) ← tsParseExtern st t.span
      exts := exts ++ es
      st := st2
    else if tsIs .kwExport st then
      let st1 := { st with idx := st.idx + 1 }
      let (f, st2) ← tsParseFn st1 true t.span
      fns := fns ++ [f]
      st := st2
    else if tsIs .kwFunction st then
      let (f, st2) ← tsParseFn st false t.span
      fns := fns ++ [f]
      st := st2
    else
      err t.span Code.badSyntax s!"expected function, export function, or extern declaration, got '{tsTokText t.tok}'"
  pure { name := modName, fns := fns, externs := exts, span := modSpan }

def parseProgram (src : String) : Except Diag RawProgram := do
  tsParseProgram src

end Abraxas
