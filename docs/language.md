# Abraxas Language Reference (TS-style `.abx`)

This document describes the Abraxas source language as implemented by the Lean 4 kernel in this repository.

## 1. Basics

- Source extension: `.abx`
- Frontend syntax: TypeScript-style (TS-only parser)
- Compiler pipeline: `.abx` -> Lean parser/checker -> Rust source -> `rustc` native binary
- Comments:
  - Line: `// ...` (also `# ...` is accepted by the lexer)
  - Block: `/* ... */`
- Strings and identifiers are source-located; diagnostics include line/column and `ABX####` codes.

### Minimal program

```abx
module demo;

function main(): void {
  let x = 40;
  let y = 2;
  print(x);
}
```

## 2. Program Structure

A file may start with an optional module declaration:

```abx
module my_app;
```

Top-level declarations:
- `function ... { ... }`
- `export function ... { ... }` (marks function public in generated Rust)
- `extern function ... from "c_symbol";`

There must be an entry point:

```abx
function main(): void { ... }
```

`main` rules (checked semantically):
- no parameters
- return type `void` / `unit`

## 3. Types

Supported types:
- `i32` (32-bit signed integer)
- `f64` (64-bit float)
- `bool`
- `string`
- `void` (TS syntax alias for `unit`; return-only / no-value)

Notes:
- Parameter and return types are written explicitly.
- `let` binding types are inferred from the initializer expression.
- `void`/`unit` is not allowed as a parameter type.

## 4. Functions

### Syntax

```abx
function add(a: i32, b: i32): i32 {
  return a + b;
}

export function visible(): void {
  print("hi");
}
```

### Rules
- Parameters: `name: type`
- Return type: `: type` after parameter list (defaults to `void` if omitted)
- Function names must be valid snake_case identifiers (`[a-z_][a-z0-9_]*`) and not Rust keywords
- Duplicate parameter names are rejected
- Non-`void` functions must return on all paths

## 5. Extern Functions (C FFI)

Extern declarations bind an Abraxas function name to a C symbol.

```abx
extern function c_cos(x: f64): f64 from "cos";
extern function c_exit(code: i32): void from "exit";
```

You can also group externs in a block:

```abx
extern {
  function c_sin(x: f64): f64 from "sin";
  function c_cos(x: f64): f64 from "cos";
}
```

### Rules
- Syntax: `extern function <name>(<params...>): <ret> from "<c_symbol>";`
- `<c_symbol>` must be a valid snake_case C identifier and not a Rust keyword
- Externs share the namespace with normal functions (duplicate names are errors)
- Calls use normal call syntax: `c_cos(0.0)`
- `void`/`unit` is allowed only as return type, not parameter type
- No body/statements inside extern declarations

### FFI boundary behavior
- Generated Rust isolates extern calls in a `mod abx_externs` block.
- Raw C signatures are declared in an inner `unsafe extern "C"` block.
- Safe wrappers convert:
  - `bool` <-> `i32` (`0/1`)
  - `string` -> `CString` for arguments
  - C string pointer return -> Rust `String` (null becomes empty string)

## 6. Statements

### Variable binding (type-inferred)
```abx
let x = 42;
let y = 3.14;
let name = "abraxas";
let ok = true;
```

### Assignment
```abx
x = x + 1;
```
The target must already be in scope and the assigned type must match.

### Print
```abx
print(x);
print("hello");
```
`print` accepts a non-void expression and maps to Rust `println!("{}", ...)`.

### Function call statement
```abx
do_work();
c_srand(7);
```

### Return
```abx
return;
return 123;
```

### If / Else
```abx
if (x < 10) {
  print(x);
} else {
  print(10);
}
```

`else if` is supported:
```abx
if (x == 0) {
  print(0);
} else if (x == 1) {
  print(1);
} else {
  print(2);
}
```

### While
```abx
while (i < 10) {
  i = i + 1;
}
```

### Break / Continue
```abx
while (true) {
  break;
}
```
`break` and `continue` are only valid inside `while`.

## 7. Expressions

### Literals
- Integer: `0`, `42`, `-1` (parsed as unary negation + literal; `i32` range checked)
- Float: `3.14`, `0.5`, `1e3`, `-2.0`
- Bool: `true`, `false`
- String: `"hello\n"`

String escapes:
- `\\` `\"` `\n` `\t` `\r`

### Variables and calls
```abx
x
fib(10)
c_cos(0.0)
```

### Unary operators
- `-expr` (numeric)
- `!expr` (bool)

### Binary operators
- Arithmetic: `+ - * / %` (`i32`/`f64`, same-type operands)
- Comparisons: `== != < <= > >=` (numeric/bool/string equality rules enforced by checker)
- Logical: `&& ||` (bool)

Operator precedence (high to low):
1. unary (`!`, `-`)
2. `* / %`
3. `+ -`
4. comparisons (`== != < <= > >=`)
5. `&&`
6. `||`

Parentheses are supported: `(a + b) * c`

## 8. Semantics and Checks (Important)

The checker enforces:
- name resolution (variables/functions/externs)
- duplicate name detection
- type checking and inference for `let`
- function/extern arity checks
- call argument type checks
- valid `return` usage and return-path coverage
- `break`/`continue` only in loops
- condition expressions must be `bool`
- some static fault detection (e.g. division/modulo by zero, integer overflow in checked cases)

Examples of rejected programs:
- using undefined variable
- assigning wrong type
- returning value from `void` function
- missing return in non-`void` function
- `break` outside `while`

## 9. Rust Mapping (Codegen Notes)

- `i32 -> i32`, `f64 -> f64`, `bool -> bool`, `string -> String`, `void -> ()`
- `let` becomes Rust `let` / `let mut` (mutability inferred from assignments)
- `print(x)` becomes `println!("{}", x);`
- `while (true)` lowers to `loop { ... }`
- String values are cloned when moved in value positions where needed

## 10. Larger Example (Extern + Control Flow)

```abx
module demo;

extern function c_abs(x: i32): i32 from "abs";

function clamp_positive(x: i32): i32 {
  if (x < 0) {
    return c_abs(x);
  }
  return x;
}

function main(): void {
  let i = 0;
  while (i < 3) {
    print(clamp_positive(i - 1));
    i = i + 1;
  }
}
```
