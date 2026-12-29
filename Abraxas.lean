import Abraxas.Diagnostics
import Abraxas.AST
import Abraxas.Parse
import Abraxas.Check
import Abraxas.Codegen

namespace Abraxas

/-- One-shot pure compilation: source text -> deterministic Rust source.
    Returns the first structured diagnostic on failure and never produces
    partial Rust output. Used by library callers; `Main.lean` calls the stages
    separately so parse failures (exit 2) and check failures (exit 3) stay distinct. -/
def compileToRust (src : String) : Except Diag String := do
  let raw ← parseProgram src
  let checked ← checkProgram raw
  pure (emitProgram checked)

end Abraxas
