namespace Abraxas

/-- 1-based source position (line, column). -/
structure Pos where
  line : Nat := 1
  col  : Nat := 1
  deriving Repr, BEq

/-- Half-open source span in 1-based line/column coordinates. -/
structure Span where
  start : Pos
  stop  : Pos
  deriving Repr, BEq

inductive Severity where
  | error
  | warning
  deriving Repr, BEq

/-- Structured diagnostic. Every compiler failure produces a `Diag`. -/
structure Diag where
  code     : String
  severity : Severity
  span     : Span
  message  : String
  hint     : String := ""
  deriving Repr

instance : Inhabited Diag :=
  ⟨{ code := "", severity := .error, span := ⟨⟨1, 1⟩, ⟨1, 1⟩⟩, message := "" }⟩

/- Stable diagnostic codes: part of the compiler's external contract. -/
namespace Code
def badSyntax     : String := "ABX0001"
def unknownTag    : String := "ABX0002"
def unknownAttr   : String := "ABX0003"
def badAttr       : String := "ABX0004"
def badShape      : String := "ABX0005"
def badLiteral    : String := "ABX0006"
def duplicateName : String := "ABX0007"
def unresolvedVar : String := "ABX0008"
def missingMain   : String := "ABX0009"
def badName       : String := "ABX0010"
def duplicateAttr : String := "ABX0011"
def badText       : String := "ABX0012"
def badType       : String := "ABX0013"
def arity         : String := "ABX0014"
def returnFlow    : String := "ABX0015"
def controlFlow   : String := "ABX0016"
def divideByZero  : String := "ABX0017"
def badEscape     : String := "ABX0018"
def unknownFn     : String := "ABX0019"
def internal      : String := "ABX0020"
def overflow      : String := "ABX0021"
end Code

private def repl (n : Nat) (c : Char) : String :=
  String.ofList (List.replicate n c)

/-- Byte offset -> 1-based (line, col). Single linear scan over chars. -/
def posAt (src : String) (target : Nat) : Pos :=
  go src.toList 0 1 1
where
  go : List Char → Nat → Nat → Nat → Pos
  | [], _, line, col => ⟨line, col⟩
  | c :: cs, n, line, col =>
    if n ≥ target then ⟨line, col⟩
    else
      match c with
      | '\n' => go cs (n + c.utf8Size) (line + 1) 1
      | _    => go cs (n + c.utf8Size) line (col + 1)
termination_by cs => cs.length

def spanAt (src : String) (a b : Nat) : Span :=
  { start := posAt src a, stop := posAt src b }

/-- Extract the text of a 1-based source line (without trailing newline). -/
def lineText (src : String) (lineNo : Nat) : String :=
  (go src.toList 1 (lineNo == 1) []).reverse |> String.ofList
where
  go : List Char → Nat → Bool → List Char → List Char
  | [], _, _, acc => acc
  | '\n' :: _, _, true, acc => acc
  | '\n' :: cs, line, false, acc =>
    if line + 1 = lineNo then go cs (line + 1) true []
    else go cs (line + 1) false acc
  | c :: cs, line, true, acc => go cs line true (c :: acc)
  | _ :: cs, line, false, acc => go cs line false acc
termination_by cs => cs.length

/-- Human-readable diagnostic with source caret. -/
def renderDiag (file : String) (src : String) (d : Diag) : String :=
  let line := d.span.start.line
  let col := d.span.start.col
  let text := lineText src line
  let caretPad := repl (Nat.max 1 col - 1) ' '
  let carets := repl (Nat.max 1 (d.span.stop.col - d.span.start.col)) '^'
  let sev := match d.severity with | .error => "error" | .warning => "warning"
  let head := s!"{file}:{line}:{col}: {sev}[{d.code}]: {d.message}"
  let gutter := repl ((Nat.repr line).length) ' '
  let snippet := s!"{line} | {text}\n{gutter} | {caretPad}{carets}"
  match d.hint with
  | "" => head ++ "\n" ++ snippet
  | h  => head ++ "\n" ++ snippet ++ "\n  hint: " ++ h

end Abraxas
