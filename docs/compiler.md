# Compiler Architecture & Internals

This document explains how the Abraxas compiler is structured and how a `.abx` file becomes a native binary.

## 1. High-Level Pipeline

1. **Parse (TS frontend)**: `Abraxas/Parse.lean`
   - Tokenizes TS-style source
   - Builds `RawProgram` / `RawFn` / `RawExtern` / `RawStmt` / `RawExpr`
2. **Semantic check**: `Abraxas/Check.lean`
   - Resolves names/scopes
   - Infers `let` types
   - Validates function/extern signatures and calls
   - Enforces control-flow rules
3. **Code generation**: `Abraxas/Codegen.lean`
   - Emits deterministic Rust source
4. **AOT compile (driver)**: `WimhofMain.lean`
   - Invokes `rustc` (and `cc`/`ar` for `.c` companions) to produce a native binary

## 2. Key Modules

- `Abraxas/AST.lean` — checked AST types (`Ty`, `Expr`, `Stmt`, `FnDecl`, `ExternDecl`, `Program`)
- `Abraxas/Parse.lean` — TS lexer/parser + legacy XML parser/lowering code present in file; `parseProgram` currently uses TS parser
- `Abraxas/Check.lean` — type checking, scope rules, return-path checks, static checks
- `Abraxas/Codegen.lean` — Rust emission (including FFI wrapper module)
- `Abraxas/Diagnostics.lean` — source spans and `ABX####` diagnostics
- `Main.lean` — `abraxas` CLI (`.abx -> .rs`, `--check`, `--emit-ast`)
- `WimhofMain.lean` — `wimhof` driver (`.abx -> native`, `-S`, C interop flags)

## 3. AST Model (Core)

### Types
`i32`, `f64`, `bool`, `str`, `unit`

### Expressions
- literals (`int`, `float`, `bool`, `string`)
- variable reference
- call
- unary (`neg`, `not`)
- binary (`add/sub/mul/div/mod`, comparisons, `and/or`)

### Statements
- `varBind` (`let`, inferred type, mutability inferred later)
- `set`
- `print`
- `callStmt`
- `returnStmt`
- `ifStmt`
- `whileStmt`
- `breakStmt` / `continueStmt`

## 4. Parser Notes (TS Frontend)

The TS frontend is a hand-rolled lexer + recursive-descent parser:
- Skips spaces, `//` comments, `/* */` comments, and `#` line comments
- Parses declarations (`module`, `function`, `export function`, `extern function`)
- Parses blocks/statements and precedence-climbing style expression parsing
- Produces `Raw*` nodes with source spans for diagnostics

Design choice: TS frontend lowers directly to `RawProgram` (no XML node layer needed).

## 5. Semantic Checking

`checkProgram` performs:
- module/function/extern validation
- duplicate symbol checks
- signature construction (including externs)
- parameter scope setup
- statement/expression type checking
- control-flow validation (`return` coverage, loop-only `break`/`continue`)

Mutability is inferred from assignments (`set`) and reflected in codegen (`let mut`).

## 6. Code Generation

`emitProgram` produces deterministic Rust with a fixed header:
- `#![allow(unused_variables, dead_code)]`
- generated-by comment

Notable behaviors:
- expression precedence-aware emission (minimal parentheses)
- float normalization for Rust literal validity
- `while (true)` emitted as `loop`
- string clone handling in move positions
- FFI extern wrappers emitted under `mod abx_externs`

## 7. Driver Behavior (`wimhof`)

`wimhof` supports:
- compile `.abx` (+ optional `.c` files) to native binary
- emit Rust only (`-S`)
- check-only mode (`--check`)
- pass-through flags to `cc`/`rustc`

Safety properties (implementation intent):
- parse/check failures happen before native output is finalized
- native output is written atomically (temp file then rename)
- existing output is preserved on failure

## 8. Diagnostics and Failure Modes

Diagnostics carry:
- file + span (line/column)
- severity
- stable code (`ABX####`)
- message and optional hint

CLI exit conventions:
- `0` success
- `1` usage/IO/tooling failure
- `2` parse/lowering failure
- `3` semantic/check failure
- `4` internal compiler error

## 9. Extending the Language (Recommended Path)

When adding a feature:
1. Update `AST.lean` (if needed)
2. Update TS parser in `Parse.lean` to produce `Raw*`
3. Update `Check.lean` rules
4. Update `Codegen.lean` emission
5. Add examples/tests
6. Rebuild and run tests

Because the frontend now targets `Raw*` directly, most feature work does not require changing codegen architecture.
