# Abraxas Agent & Contributor Guide

Read this before editing anything in `/home/build-01/abraxas`.

## Project Identity

- **Language:** Abraxas, source extension `.abx`.
- **Compiler kernel:** **Lean 4 `v4.37.1`** (Lake `5.0.0-src`, zero external Lake dependencies).
- **Target:** **Rust** source (`.rs`), compiled AOT with `rustc` / `cargo` to native binaries. Version `1.1.0`.
- **Pipeline:** `.abx` → Lean 4 `Parse` (raw markup + lowering) → `Check` (typed AST) → `Codegen` (Rust text) → `.rs` → `rustc -Dwarnings` → native binary.
- **Two user-facing executables:**
  - `wimhof` (`WimhofMain.lean`): clang-style native driver (`wimhof test.abx -o test`). Installed as symlink `~/.local/bin/wimhof` → `.lake/build/bin/wimhof` (`~/.local/bin` is on `PATH` via `.bashrc`).
  - `abraxas` (`Main.lean`): explicit `.abx` → `.rs` transpiler (`abraxas --in x.abx --out x.rs`).

## Non-Negotiable Constraints

1. **Lean 4 kernel only.** AST, parsing/lowering, semantic checking, and codegen must live in `Abraxas/*.lean`. Never implement compiler behavior in Python, Node, Bash, or Rust. Bash/Python are allowed only for test harnesses or one-off file scaffolding.
2. **No fake / wrapper tags.** Statements go **directly** inside `<fn>`, `<if>` (after condition, before `<else>`), `<else>`, and `<while>` (after condition). Never introduce `<body>`, `<let>`, HTML tags, or wrapper `<expr>` containers. `<body>` and `<let>` must continue to fail with `ABX0002`.
3. **Keep the canonical example verbatim.** `tests/golden/canonical.abx` and `examples/hello.abx` must keep the exact user-confirmed source, and `canonical.expected.rs` must keep:
   ```rust
   let x: i32 = 40i32;
   let y: i32 = 2i32;
   println!("{}", x);
   ```
4. **`<var>` types are always inferred.** `<var name="x">` never takes a `type` attribute; its type comes from its initializer expression. Types are declared only on `<param type="..."/>` and `<ret type="..."/>`.
5. **NASA-level quality posture (honest, not marketing):**
   - no partial `.rs` or native binary writes on error (`abraxas` writes `.rs` only after full parse + check; `wimhof` runs `rustc` into a hidden temp file in `-o`'s directory and `IO.FS.rename`s only on success)
   - deterministic, byte-identical Rust output
   - source-located diagnostics with stable `ABX####` codes and hints
   - no `sorry`, no `axiom`, no Lean `unsafe` definitions in Lean kernel sources; no `unsafe` in generated user Rust (only inside `mod abx_externs` when `<extern>` is used)
   - every golden program compiles cleanly under `rustc -Dwarnings`
6. **Stay inside `/home/build-01/abraxas`.** Do not touch unrelated files in `/home/build-01` (`mayonnaise`, `Supernova`, media files, etc.), do not use sudo, and do not edit `~/.elan`, `~/.cargo`, `~/.rustup`. Put scratch scripts/logs in `/tmp/opencode`.

## Environment and Commands

Always run with both toolchains on `PATH`:

```sh
export PATH="$HOME/.elan/bin:$HOME/.cargo/bin:$PATH"
cd /home/build-01/abraxas

lake build                       # builds abraxas and wimhof; must succeed with 0 warnings and 0 errors
./tests/run_tests.sh             # must pass 100% (currently 141/141)

# clang-style direct native build (works from any directory):
wimhof examples/hello.abx -o /tmp/opencode/hello_w && /tmp/opencode/hello_w

lake exe abraxas --in examples/hello.abx --out build/hello.rs
rustc -Dwarnings build/hello.rs -o build/hello && ./build/hello
lake exe abraxas --in examples/showcase.abx --out build/showcase.rs
rustc -Dwarnings build/showcase.rs -o build/showcase && ./build/showcase
```

## Module Map

| File | Role | IO? |
|---|---|---|
| `Abraxas/Diagnostics.lean` | `Pos`, `Span`, `Diag`, `Code` constants (`ABX0001`–`ABX0021`), caret renderer | No |
| `Abraxas/AST.lean` | Typed AST (`Ty`, `Expr`, `Stmt`, `FnDecl`, `ExternDecl`, `Program`) | No |
| `Abraxas/Parse.lean` | Markup lexer/parser (`RawNode`) + fail-closed lowering to `RawExpr`/`RawStmt`/`RawFn`/`RawExtern`/`RawProgram` (`lowerExtern`, shared `lowerRetType`) | No |
| `Abraxas/Check.lean` | `checkProgram` — scopes, type inference, merged fn/extern signature table, `unit`-param rejection, static divide-by-zero/overflow proofs, return/control-flow checks | No |
| `Abraxas/Codegen.lean` | `emitProgram` — deterministic Rust string from checked `Program`; `emitExternModule` appends inline `mod abx_externs` with safe wrappers over `mod raw` | No |
| `Abraxas.lean` | Umbrella imports + `compileToRust` | No |
| `Main.lean` | `abraxas` transpiler `parseArgs`, `.rs` write, `renderDiag` printing, exit codes `0`–`4` | **Yes** |
| `WimhofMain.lean` | `wimhof` driver CLI, `.c` compilation (`cc -fPIC`) + `ar` static archive + `rustc` subprocess + `~/.cargo/bin` fallback, `-l`/`-L`/`-I`/`-D` forwarding, atomic temp-file rename to `-o` | **Yes** |

## Lean 4.37 Kernel Coding Conventions (Learned from Compiler Errors)

Follow these to avoid repeating known Lean elaboration/codegen failures:

- **`mut` is a Lean keyword:** never use `mut` as a field or local variable name — use `isMut` or `mutNames` (`FnDecl.pub` also uses field name `pub` via `fn.pub` which works, or `pubVal` for local bindings).
- **Doc comments before `mutual` fail to parse:** never put `/-- ... -/` immediately before `mutual`. Put a plain `--` comment before `mutual` (or doc comments on individual defs inside `mutual ... end`).
- **Avoid `sizeOf` on `RawExpr`/`RawStmt`:** `sizeOf` on these inductives caused `Failed to find LCNF signature for ... _sizeOf_inst` during C codegen, and `List.mapM`/`foldl` structural proofs failed. Use explicit `fuel : Nat` parameters:
  ```lean
  private def walk : Nat → RawExpr → Except Diag T
    | 0, e => err (rawSpan e) Code.internal "internal ... limit exceeded"
    | fuel + 1, e => match e with
      | ... => -- recursive calls pass `fuel` (structurally smaller than `fuel + 1`)
  ```
  Compute starting fuel from a computable size bound (`rawExprSize e + 1`, `rawStmtsSize ss + 1`, `nodeFuel root`). Size helpers over `List` folds use named parameter + `match` + `termination_by` (next bullet).
- **`termination_by` with equation-style `| ... =>` cannot see parameter names:** write named parameter with `match` instead:
  ```lean
  -- GOOD:
  private def stmtCost (s : Stmt) : Nat :=
    match s with
    | .ifStmt _ t e => ...
    | _ => 1
  termination_by s

  -- BAD (`Unknown identifier 's'`): `| ... =>` syntax with `termination_by s`
  ```
- **List-pattern `where` recursive helpers:** recursive `where` closures over lists often fail termination; prefer top-level `private def` with explicit `fuel` matching (`| 0 => ... | fuel + 1 => ...`) and no `where` recursion, or pass `fuel` explicitly to `List.mapM (lowerExpr fuel)`.
- **`RawExpr` and `RawStmt` always carry a trailing `span`:** every pattern must include all fields. E.g. `.ifStmt _ t e _` and `.whileStmt _ b _` for `RawStmt` (`RawExpr` has `.ifStmt` none; `.bin _ l r _`, `.un _ e _`, `.call _ args _`). Omitting the trailing `_` produces misleading arity/cascade errors.
- **`do` blocks in `match` arms:** when a `match` arm mixes `if ... then err ...` and `checkStmts ...` in monadic context, use `| none => do` / `s :: ss => do` explicitly so `if` branches elaborate in `Except Diag`.
- **Literal `+` sign:** Rust has no unary `+` and `String.toInt?` rejects `"+5"`. `withoutSign` strips only `"-"` (`isIntText`/`isFloatText` in `Parse.lean`); keep it that way.
- **Float emission:** `<float>` text is normalized by `emitFloat` in `Codegen.lean` to `<int>.<frac>[e<exp>]f64` so `.5`, `5.`, `5.e2`, `1e3` never produce invalid Rust like `5.e2f64`. Do not emit raw unnormalized float strings.
- **Minimal parentheses:** `CodeGen.emitExprCtx` uses precedence numbers (`binPrec`: mul/div/mod 9, add/sub 8, comparisons 7, and 5, or 4, atoms 11, unary 10). `sub`/`div`/`mod` pass `p + 1` on the right, and comparisons nested inside `eq`/`ne` are wrapped in parens because Rust comparisons are non-associative. Always verify codegen changes against `rustc -Dwarnings` — `unused_parens` is an error under `-Dwarnings`.

## Adding or Changing Language Behavior

1. Confirm the syntax is consistent with the no-fake-tag rule and user-confirmed direction. Do not invent tags silently; if the user specified a surface shape, follow it exactly.
2. Implement in order: `AST.lean` → `Parse.lean` (`Raw*`, `lowerExpr`/`lowerStmt`/`lowerFn`) → `Check.lean` → `Codegen.lean`.
3. Choose diagnostic codes from `Abraxas/Diagnostics.lean` (`Code.*`); add a new `ABX####` constant rather than reusing an unrelated code. Keep exit-code stage semantics (`2` parse/lowering, `3` check, `4` internal invariant `ABX0020`).
4. Add tests:
   - Valid feature → `tests/golden/<name>.abx`, `<name>.expected.rs` (audited Rust output), `<name>.expected.out` (expected program stdout).
   - Invalid case → `tests/negative/<name>.abx`, `<name>.expected.code`, `<name>.expected.err`. Beware writing negative tests on `<fn name="main">` with `<param>` or non-unit `<ret>`: the `main` signature check runs **before** body checks and would mask the intended `ABX` code — put param/return-body negative cases inside a non-`main` helper `<fn name="f">` with a valid empty `main` alongside it (this bit us during test authoring).
5. Run `lake build` (0 warnings) and `./tests/run_tests.sh` (all green).
6. Update `architecture.md`, `README.md` (if syntax/CLI surface changes), `infrastructure.md` (counts/layout), and `progress.md` (verification evidence).

## Workflow Checklist Before Handoff

- [ ] `lake build` clean with zero Lean warnings.
- [ ] `./tests/run_tests.sh` prints `failed: 0` and exits `0`.
- [ ] `examples/hello.abx` and `tests/golden/canonical.abx` unchanged and emitting canonical `let`/`println!` lines.
- [ ] No `<body>`/`<let>` accepted; no `sorry`/`axiom`/Lean `unsafe` added to Lean kernel sources; generated user code free of `unsafe` (`unsafe` only inside `mod abx_externs`).
- [ ] Docs updated with exact, verified numbers (not stale `14/14` or v0 "planned" wording).
- [ ] Temporary files left in `/tmp/opencode` (auto-cleaned by test harness), not scattered in repo.
