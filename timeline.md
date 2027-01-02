# Abraxas 15-Day Delivery Timeline

**Start:** 2027-01-02 (Day 1)  
**Target finish:** 2027-01-16 (Day 15)  
**Rule:** every milestone ends with `lake build` clean + `./tests/run_tests.sh` 100% + docs updated. No partial writes, no `sorry`/axiom/unsafe in kernel.

## Day 1 (2027-01-02) — Phase 0: Stabilize baseline
- [x] Fix current Parse.lean build break.
- [x] Get in-progress struct/enum/collections/map slice compiling and passing tests.
- [x] Confirm canonical examples unchanged.
- Gate: build clean, tests green.

## Day 2 — Phase 1.1: Data types solid
- [ ] Struct literals/field access codegen edge cases, nested structs, struct as param/return.
- [ ] Enum variants with payloads? (only if spec confirmed) / otherwise finish C-like enums + exhaustive match.
- [ ] Add negative tests (bad field, unknown variant, non-exhaustive match).
- Gate: golden + negative tests, `rustc -Dwarnings`.

## Day 3 — Phase 1.1b: Collections/maps
- [ ] Arrays/slices/fixed arrays syntax + typing + Rust lowering.
- [ ] Map literals/ops (`get/set/has/len`) with deterministic Rust emission.
- [ ] Bounds/ownership-safe codegen for strings/collections.
- Gate: tests + docs.

## Day 4 — Phase 1.2: Modules/imports
- [ ] Multi-file `import { ... } from "./mod.abx"` resolution.
- [ ] Cycle detection, duplicate-symbol rules, module merge semantics.
- [ ] Rust `mod/use` emission strategy (single-binary driver compatible).
- Gate: multi-file golden tests.

## Day 5 — Phase 1.3: Generics (core)
- [ ] Generic functions `<T>(x: T): T`.
- [ ] Generic structs/enums.
- [ ] Type arg inference/checking + Rust generic lowering.

## Day 6 — Phase 1.3: Bounds/traits (minimal)
- [ ] Minimal trait/bound syntax (only what maps cleanly to Rust bounds).
- [ ] Constraint checking + diagnostics.

## Day 7 — Phase 1.4: Closures
- [ ] Closure syntax/value typing/call.
- [ ] Capture analysis (move/borrow/clone strategy aligned with current string semantics).
- [ ] Lower to Rust fn/closure forms that pass borrow checker.

## Day 8 — Phase 1.5: FFI ergonomics
- [ ] `@repr("C")` struct interop rules.
- [ ] Safe buffer/string/pointer wrappers; extern ergonomics.
- [ ] OpenGL demo uses new ergonomic surface where safe.

## Day 9 — Phase 1 hardening
- [ ] Error-message quality pass (`ABX####`, spans, hints).
- [ ] Formatter-friendly deterministic output audit.
- [ ] Docs: language/compiler/ffi/roadmap updated.

## Day 10 — Phase 2.0: Verified-subset design + scaffolding
- [ ] Define pure total subset (no FFI/mutation/loops/I/O in verified defs).
- [ ] Mark effectful vs pure in AST/checker.
- [ ] Add `--check` verification mode plumbing for proof obligations.

## Day 11 — Phase 2.1: Lean-kernel translation
- [ ] Translate pure .abx defs/exprs/types into Lean declarations/terms.
- [ ] Kernel-check via Lean environment (`addDecl` path) with no axioms/sorry.
- [ ] Span-mapped diagnostics on translation/check failure.

## Day 12 — Phase 2.2: Refinements/contracts
- [ ] `requires`/`ensures` syntax + AST/check lowering.
- [ ] Refinement type `{x:T // P}` parsing/typechecking (unambiguous grammar).
- [ ] Obligation generation and kernel verification.

## Day 13 — Phase 2.3: Termination + proof blocks
- [ ] Structural recursion / `decreases` for proof-referenced functions.
- [ ] `theorem/lemma ... by ...` minimal tactic surface (`rfl`, `simp`, `induction` as available).
- [ ] Proof failures reported as Abraxas diagnostics.

## Day 14 — Phase 2.4: Proof erasure + end-to-end verified examples
- [ ] Erase Prop/proof/ghost args from Rust codegen.
- [ ] Verified examples compile and run with zero runtime proof overhead.
- [ ] Negative proof tests (must be rejected).

## Day 15 — Phase 3 / release hardening
- [ ] Ownership/borrow polish for generated Rust.
- [ ] CI-style local verification script, docs sweep, changelog/progress/timeline final.
- [ ] Tag/release candidate notes; push.

## Scope control
- If a feature risks schedule, ship the smallest sound subset with tests and docs.
- Never break canonical example, existing tests, or kernel trust boundary.
