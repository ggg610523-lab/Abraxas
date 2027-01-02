import Abraxas.AST

namespace Abraxas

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

/-- Type/struct names may use PascalCase (or snake_case), but must be valid identifiers and not Rust keywords. -/
def isValidTypeName (s : String) : Bool :=
  isIdent s && !rustKeywords.contains s


private def err (span : Span) (code : String) (msg : String) (hint : String := "") : Except Diag α :=
  throw { code := code, severity := .error, span := span, message := msg, hint := hint }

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
  | int       (v : Int)              (span : Span)
  | float     (text : String)        (span : Span)
  | bool      (v : Bool)             (span : Span)
  | string    (v : String)           (span : Span)
  | var       (name : String)        (span : Span)
  | call      (name : String) (args : List RawExpr) (span : Span)
  | bin       (op : BinOp) (lhs : RawExpr) (rhs : RawExpr) (span : Span)
  | un        (op : UnOp) (e : RawExpr) (span : Span)
  | structLit (name : String) (fields : List (String × RawExpr)) (span : Span)
  | field     (target : RawExpr) (field : String) (span : Span)
  | arrayLit  (elems : List RawExpr) (span : Span)
  | tupleLit  (elems : List RawExpr) (span : Span)
  | index     (target : RawExpr) (idx : RawExpr) (span : Span)
  deriving Repr

instance : Inhabited RawExpr := ⟨.int 0 ⟨⟨1, 1⟩, ⟨1, 1⟩⟩⟩

inductive RawStmt where
  | varBind    (name : String) (tyName : Option String) (value : RawExpr) (span : Span)
  | set        (name : String) (value : RawExpr) (span : Span)
  | indexSet   (name : String) (idx : RawExpr) (value : RawExpr) (span : Span)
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

structure RawField where
  name   : String
  tyName : String
  span   : Span
  deriving Repr

structure RawStructDecl where
  name   : String
  fields : List RawField
  span   : Span
  deriving Repr

structure RawEnumDecl where
  name     : String
  variants : List String
  span     : Span
  deriving Repr

structure RawProgram where
  name    : String
  imports : List String
  structs : List RawStructDecl
  enums   : List RawEnumDecl
  fns     : List RawFn
  externs : List RawExtern
  span    : Span
  deriving Repr

-- TypeScript-syntax frontend. Produces RawProgram directly.
-- Abraxas source is TypeScript-style (.abx).
-- ============================================================================

private inductive TsTok where
  | ident (s : String) | int (s : String) | float (s : String) | str (s : String)
  | kwModule | kwFunction | kwExtern | kwFrom | kwExport | kwLet | kwReturn
  | kwIf | kwElse | kwWhile | kwBreak | kwContinue | kwTrue | kwFalse | kwPrint | kwStruct | kwEnum | kwImport
  | lparen | rparen | lbrace | rbrace | lbrack | rbrack | comma | colon | semi | eq | eqeq | ne | lt | le | gt | ge
  | plus | minus | star | slash | percent | andand | oror | bang | at | dot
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
  | .kwContinue => "continue" | .kwTrue => "true" | .kwFalse => "false" | .kwPrint => "print" | .kwStruct => "struct" | .kwEnum => "enum" | .kwImport => "import"
  | .lparen => "(" | .rparen => ")" | .lbrace => "{" | .rbrace => "}" | .lbrack => "[" | .rbrack => "]" | .comma => ","
  | .colon => ":" | .semi => ";" | .eq => "=" | .eqeq => "==" | .ne => "!="
  | .lt => "<" | .le => "<=" | .gt => ">" | .ge => ">="
  | .plus => "+" | .minus => "-" | .star => "*" | .slash => "/" | .percent => "%"
  | .andand => "&&" | .oror => "||" | .bang => "!" | .at => "@" | .dot => "."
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
  | "continue" => .kwContinue | "true" => .kwTrue | "false" => .kwFalse | "print" => .kwPrint | "struct" => .kwStruct | "enum" => .kwEnum | "import" => .kwImport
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
      else if !sawDot && !sawExp && c == '.' then
        -- accept 1.2, 1., .5 (dot-first handled in tsLexOne) as float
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
  if c == '.' then
    match charAt src j with
    | some d =>
      if isDigit d then
        let (k, tok) := tsLexNumber src j i true false (src.utf8ByteSize + 1)
        return mk tok k
      else
        return mk .dot j
    | none => return mk .dot j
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
  | '[', _ => return mk .lbrack j
  | ']', _ => return mk .rbrack j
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

/-- Numeric tuple field access like `.0` is lexed as a `.float` token ".0". -/
private def tsTupleIdx? : TsTok → Option String
  | .float txt =>
    let digits := (txt.drop 1).toString
    if txt.startsWith "." && !digits.isEmpty && digits.all isDigit then some digits else none
  | _ => none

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
  | .call _ _ sp | .bin _ _ _ sp | .un _ _ sp | .structLit _ _ sp | .field _ _ sp
  | .arrayLit _ sp | .tupleLit _ sp | .index _ _ sp => sp

private def tsCheckName (name : String) (span : Span) : Except Diag String := do
  if !isValidName name then
    err span Code.badName s!"invalid identifier '{name}'" "use snake_case [a-z_][a-z0-9_]*, avoiding Rust keywords"
  pure name

private def tsCheckTypeName (name : String) (span : Span) : Except Diag String := do
  if !isValidTypeName name then
    err span Code.badName s!"invalid type name '{name}'" "use a valid identifier, avoiding Rust keywords"
  pure name

private partial def tsParseType (st : TsPState) : Except Diag (String × Span × TsPState) := do
  let t := tsPeek st
  if tsIs .lparen st then
    -- tuple type: (i32, string)
    let st1 := { st with idx := st.idx + 1 }
    let mut elems : List String := []
    let mut stc := st1
    if !(tsIs .rparen stc) then
      let mut first := true
      while !(tsIs .rparen stc) && !(tsIs .eof stc) do
        if !first then
          let (_, stc2) ← tsExpect .comma "expected ',' in tuple type" stc
          stc := stc2
          if tsIs .rparen stc then
            stc := { stc with idx := stc.idx + 1 }
            break
        let (e, _, stn) ← tsParseType stc
        elems := elems ++ [e]
        stc := stn
        first := false
    let (endSpan, st2) ← tsExpect .rparen "expected ')' after tuple type" stc
    pure ("__tuple__:" ++ String.intercalate ";" elems, tsSpan t.span endSpan, st2)
  else
    match t.tok with
    | .ident s =>
      let base := if s == "void" then "unit" else s
      if base != "unit" then
        let _ ← tsCheckTypeName s t.span
      let mut stc := { st with idx := st.idx + 1 }
      let mut ty := base
      if (s == "Map" || s == "map") && tsIs .lt stc then
        let stLt := { stc with idx := stc.idx + 1 }
        let (kt, _, stK) ← tsParseType stLt
        let (_, stC) ← tsExpect .comma "expected ',' in Map<K, V> type" stK
        let (vt, _, stV) ← tsParseType stC
        let (_, stGt) ← tsExpect .gt "expected '>' after Map<K, V> type" stV
        ty := "__map__:" ++ kt ++ "|" ++ vt
        stc := stGt
      -- array suffixes: i32[][]
      while tsIs .lbrack stc do
        let stB := { stc with idx := stc.idx + 1 }
        let (_, stR) ← tsExpect .rbrack "expected ']' in array type" stB
        ty := "__array__:" ++ ty
        stc := stR
      pure (ty, t.span, stc)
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
    else if tsIs .lbrace st1 then
      -- Struct literal: Name { field: expr, ... }
      let (_, st2) ← tsExpect .lbrace "expected '{'" st1
      let mut fields : List (String × RawExpr) := []
      let mut stf := st2
      if !(tsIs .rbrace stf) then
        let mut first := true
        while !(tsIs .rbrace stf) && !(tsIs .eof stf) do
          if !first then
            let (_, stc) ← tsExpect .comma "expected ',' between struct fields" stf
            stf := stc
            if tsIs .rbrace stf then break
          let (fname, fspan, stn) ← tsExpectIdent stf
          let _ ← tsCheckName fname fspan
          let (_, stc) ← tsExpect .colon "expected ':' after struct field name" stn
          let (v, stv) ← tsParseOr stc
          fields := fields ++ [(fname, v)]
          stf := stv
          first := false
      let (endSpan, st3) ← tsExpect .rbrace "expected '}' after struct literal" stf
      pure (.structLit name fields (tsSpan t.span endSpan), st3)
    else
      pure (.var name t.span, st1)
  | .lbrack =>
    let st1 := { st with idx := st.idx + 1 }
    let mut elems : List RawExpr := []
    let mut stc := st1
    if !(tsIs .rbrack stc) then
      let mut first := true
      while !(tsIs .rbrack stc) && !(tsIs .eof stc) do
        if !first then
          let (_, stc2) ← tsExpect .comma "expected ',' between array elements" stc
          stc := stc2
          if tsIs .rbrack stc then break
        let (e, stn) ← tsParseOr stc
        elems := elems ++ [e]
        stc := stn
        first := false
    let (endSpan, st2) ← tsExpect .rbrack "expected ']' after array literal" stc
    pure (.arrayLit elems (tsSpan t.span endSpan), st2)
  | .lparen =>
    let st1 := { st with idx := st.idx + 1 }
    let (e, st2) ← tsParseOr st1
    if tsIs .comma st2 then
      -- tuple literal
      let mut elems : List RawExpr := [e]
      let mut stc := st2
      while tsIs .comma stc do
        let (_, stc2) ← tsExpect .comma "expected ','" stc
        if tsIs .rparen stc2 then
          stc := stc2
          break
        let (en, stn) ← tsParseOr stc2
        elems := elems ++ [en]
        stc := stn
      let (endSpan, st3) ← tsExpect .rparen "expected ')' after tuple" stc
      pure (.tupleLit elems (tsSpan t.span endSpan), st3)
    else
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
  | _ =>
    let (e0, st1) ← tsParsePrimary st
    let mut e := e0
    let mut stc := st1
    while tsIs .dot stc || tsIs .lbrack stc || tsTupleIdx? (tsPeek stc).tok != none do
      if tsIs .dot stc then
        let stDot := { stc with idx := stc.idx + 1 }
        let (fname, fspan, stn) ← tsExpectIdent stDot
        e := .field e fname (tsSpan (rawExprSpan e) fspan)
        stc := stn
      else if let some idx := tsTupleIdx? (tsPeek stc).tok then
        let dt := tsPeek stc
        e := .field e idx (tsSpan (rawExprSpan e) dt.span)
        stc := { stc with idx := stc.idx + 1 }
      else
        let stB := { stc with idx := stc.idx + 1 }
        let (ie, stI) ← tsParseOr stB
        let (endSpan, stN) ← tsExpect .rbrack "expected ']' after index" stI
        e := .index e ie (tsSpan (rawExprSpan e) endSpan)
        stc := stN
    pure (e, stc)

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
  | .varBind _ _ _ sp | .set _ _ sp | .indexSet _ _ _ sp | .print _ sp | .callStmt _ _ sp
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
    let (ann, st2b) ← if tsIs .colon st2 then do
      let (_, stC) ← tsExpect .colon "expected ':'" st2
      let (ty, _, stT) ← tsParseType stC
      pure (some ty, stT)
    else pure (none, st2)
    let (_, st3) ← tsExpect .eq "expected '=' in let binding" st2b
    let (value, st4) ← tsParseExpr st3
    let (semiSp, st5) ← tsExpect .semi "expected ';' after let binding" st4
    pure (.varBind name ann value (tsSpan t.span semiSp), st5)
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
    else if tsIs .lbrack st1 then
      let stB := { st1 with idx := st1.idx + 1 }
      let (ie, stI) ← tsParseExpr stB
      let (_, stR) ← tsExpect .rbrack "expected ']' after index" stI
      let (_, stEq) ← tsExpect .eq "expected '=' after indexed target" stR
      let (v, stV) ← tsParseExpr stEq
      let (semiSp, stSemi) ← tsExpect .semi "expected ';' after indexed assignment" stV
      pure (.indexSet name ie v (tsSpan t.span semiSp), stSemi)
    else
      err t.span Code.badSyntax s!"unexpected identifier '{name}'; expected assignment, call, or indexed assignment"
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
      let (tyName, _, st4) ← tsParseType st3
      params := params ++ [{ name := pname, tyName := tyName, span := pspan }]
      st := st4
      first := false
      if !(tsIs .comma st) then break
  let (_, st2) ← tsExpect .rparen "expected ')' after parameters" st
  pure (params, st2)

private def tsParseRet (st : TsPState) : Except Diag (String × TsPState) := do
  if tsIs .colon st then
    let st1 := { st with idx := st.idx + 1 }
    let (tyName, _, st2) ← tsParseType st1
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

private def tsParseStructDecl (st : TsPState) (startSpan : Span) : Except Diag (RawStructDecl × TsPState) := do
  let (_, st1) ← tsExpect .kwStruct "expected 'struct'" st
  let (name, nspan, st2) ← tsExpectIdent st1
  let _ ← tsCheckTypeName name nspan
  let (_, st3) ← tsExpect .lbrace "expected '{' after struct name" st2
  let mut fields : List RawField := []
  let mut stc := st3
  while !(tsIs .rbrace stc) && !(tsIs .eof stc) do
    let (fname, fspan, stf) ← tsExpectIdent stc
    let _ ← tsCheckName fname fspan
    let (_, stColon) ← tsExpect .colon "expected ':' after struct field name" stf
    let (tyName, _, stTy) ← tsParseType stColon
    let (semiSp, stSemi) ← tsExpect .semi "expected ';' after struct field" stTy
    fields := fields ++ [{ name := fname, tyName := tyName, span := tsSpan fspan semiSp }]
    stc := stSemi
  let (endSpan, st4) ← tsExpect .rbrace "expected '}' after struct body" stc
  pure ({ name := name, fields := fields, span := tsSpan startSpan endSpan }, st4)

private def tsParseEnumDecl (st : TsPState) (startSpan : Span) : Except Diag (RawEnumDecl × TsPState) := do
  let (_, st1) ← tsExpect .kwEnum "expected 'enum'" st
  let (name, nspan, st2) ← tsExpectIdent st1
  let _ ← tsCheckTypeName name nspan
  let (_, st3) ← tsExpect .lbrace "expected '{' after enum name" st2
  let mut variants : List String := []
  let mut stc := st3
  while !(tsIs .rbrace stc) && !(tsIs .eof stc) do
    let (vname, vspan, stv) ← tsExpectIdent stc
    let _ ← tsCheckTypeName vname vspan
    if variants.contains vname then
      err vspan Code.duplicateName s!"duplicate enum variant '{vname}' in enum '{name}'"
    variants := variants ++ [vname]
    if tsIs .comma stv then
      stc := { stv with idx := stv.idx + 1 }
    else
      stc := stv
  if variants.isEmpty then
    err startSpan Code.badSyntax s!"enum '{name}' must declare at least one variant"
  let (endSpan, st4) ← tsExpect .rbrace "expected '}' after enum body" stc
  pure ({ name := name, variants := variants, span := tsSpan startSpan endSpan }, st4)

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
  let mut imports : List String := []
  let mut structs : List RawStructDecl := []
  let mut enums : List RawEnumDecl := []
  while !(tsIs .eof st) do
    let t := tsPeek st
    if tsIs .kwImport st then
      let (_, st1) ← tsExpect .kwImport "expected 'import'" st
      let (path, pspan, st2) ← match (tsPeek st1).tok with
        | .str s => pure (s, (tsPeek st1).span, { st1 with idx := st1.idx + 1 })
        | _ => err (tsPeek st1).span Code.badSyntax "expected string path after import"
      let _ ← if path.isEmpty then err pspan Code.badSyntax "empty import path" else pure ()
      let (_, st3) ← tsExpect .semi "expected ';' after import path" st2
      imports := imports ++ [path]
      st := st3
    else if tsIs .kwExtern st then
      let (es, st2) ← tsParseExtern st t.span
      exts := exts ++ es
      st := st2
    else if tsIs .kwStruct st then
      let (sd, st2) ← tsParseStructDecl st t.span
      structs := structs ++ [sd]
      st := st2
    else if tsIs .kwEnum st then
      let (ed, st2) ← tsParseEnumDecl st t.span
      enums := enums ++ [ed]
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
      err t.span Code.badSyntax s!"expected function, struct, enum, export function, or extern declaration, got '{tsTokText t.tok}'"
  pure { name := modName, imports := imports, structs := structs, enums := enums, fns := fns, externs := exts, span := modSpan }

private def mergeRawProgram (acc : RawProgram) (dep : RawProgram) : Except Diag RawProgram := do
  let names := (acc.structs.map (fun s => (s.name, s.span))) ++
    (acc.enums.map (fun e => (e.name, e.span))) ++
    (acc.fns.map (fun f => (f.name, f.span))) ++
    (acc.externs.map (fun e => (e.name, e.span)))
  let depDecls := (dep.structs.map (fun s => (s.name, s.span))) ++
    (dep.enums.map (fun e => (e.name, e.span))) ++
    ((dep.fns.filter (fun f => f.name != "main")).map (fun f => (f.name, f.span))) ++
    (dep.externs.map (fun e => (e.name, e.span)))
  for (n, sp) in depDecls do
    if names.any (fun kv => kv.1 == n) then
      err sp Code.duplicateName s!"duplicate declaration '{n}' across imported modules"
    else
      pure ()
  pure { name := acc.name, imports := [], structs := acc.structs ++ dep.structs, enums := acc.enums ++ dep.enums, fns := acc.fns ++ dep.fns.filter (fun f => f.name != "main"), externs := acc.externs ++ dep.externs, span := acc.span }

/-- Parse an entry module together with its already-loaded import sources (in order). -/
def parseProgramWithDeps (src : String) (deps : List String) : Except Diag RawProgram := do
  let entry ← tsParseProgram src
  let mut acc := entry
  for d in deps do
    let p ← tsParseProgram d
    acc ← mergeRawProgram acc p
  pure acc

def parseProgram (src : String) : Except Diag RawProgram := do
  tsParseProgram src

end Abraxas
