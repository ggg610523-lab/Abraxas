import Abraxas.Parse
import Abraxas.Check
import Abraxas.Codegen
import Abraxas.Diagnostics

open Abraxas

private def usage : String :=
  "abraxas - Abraxas (Lean 4 kernel) -> Rust AOT transpiler\n" ++
  "\nUsage:\n" ++
  "  abraxas --in <file.abx> --out <file.rs> [--check] [--emit-ast]\n" ++
  "  abraxas --help | --version\n" ++
  "\nOptions:\n" ++
  "  --in FILE      input Abraxas source\n" ++
  "  --out FILE     output Rust source (written only after full validation)\n" ++
  "  --check        parse and check only; do not write output\n" ++
  "  --emit-ast     print checked AST to stdout\n" ++
  "\nExit codes: 0 ok, 1 usage/IO, 2 parse, 3 check, 4 internal"

private structure Cli where
  input     : String := ""
  output    : String := ""
  checkOnly : Bool := false
  emitAst   : Bool := false

private def parseArgs : List String → Except String Cli
  | [] => pure {}
  | "--help" :: _ => throw "help"
  | "--version" :: _ => throw "version"
  | "--check" :: rest => do
    let c ← parseArgs rest
    pure { c with checkOnly := true }
  | "--emit-ast" :: rest => do
    let c ← parseArgs rest
    pure { c with emitAst := true }
  | "--in" :: v :: rest => do
    let c ← parseArgs rest
    if c.input != "" then throw "duplicate --in flag"
    pure { c with input := v }
  | "--out" :: v :: rest => do
    let c ← parseArgs rest
    if c.output != "" then throw "duplicate --out flag"
    pure { c with output := v }
  | bad :: _ => throw s!"unknown argument '{bad}'"

private def report (file : String) (src : String) (d : Diag) : IO Unit :=
  IO.eprintln (renderDiag file src d)

def main (args : List String) : IO UInt32 := do
  let cli ←
    match parseArgs args with
    | Except.ok c => pure c
    | Except.error "help" =>
      IO.println usage
      return 0
    | Except.error "version" =>
      IO.println "abraxas 1.1.0 (Lean 4 kernel v4.37.1)"
      return 0
    | Except.error msg =>
      IO.eprintln s!"abraxas: {msg}\n{usage}"
      return 1

  if cli.input == "" then
    IO.eprintln "abraxas: missing --in <file.abx>"
    return 1
  if !cli.checkOnly && cli.output == "" then
    IO.eprintln "abraxas: missing --out <file.rs> (or pass --check)"
    return 1

  let src ←
    try IO.FS.readFile cli.input
    catch e =>
      IO.eprintln s!"abraxas: cannot read '{cli.input}': {e}"
      return 1

  -- Stage 1: parse + lower (kernel)
  let raw ←
    match parseProgram src with
    | Except.ok r => pure r
    | Except.error d =>
      report cli.input src d
      return (if d.code == Code.internal then 4 else 2)

  -- Stage 2: semantic check + type autodetection (kernel)
  let checked ←
    match checkProgram raw with
    | Except.ok p => pure p
    | Except.error d =>
      report cli.input src d
      return (if d.code == Code.internal then 4 else 3)

  if cli.emitAst then IO.println (reprStr checked)

  if cli.checkOnly then
    IO.println s!"abraxas: OK ({cli.input})"
    return 0

  -- Stage 3: deterministic Rust emission (kernel); written only on full success
  let rust := emitProgram checked
  try
    IO.FS.writeFile cli.output rust
  catch e =>
    IO.eprintln s!"abraxas: cannot write '{cli.output}': {e}"
    return 1
  return 0
