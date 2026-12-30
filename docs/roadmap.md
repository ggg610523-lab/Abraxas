# Roadmap / Solutions for Advanced Features

This document proposes concrete implementation paths for requested features.

## 1. Manual FFI (pain point) — Solutions

### Implemented now
- **Extern blocks** (parser support):

```abx
extern {
  function c_sin(x: f64): f64 from "sin";
  function c_cos(x: f64): f64 from "cos";
  function c_exit(code: i32): void from "exit";
}
```

This reduces repetition compared to repeating `extern function` per declaration.

### Next steps (recommended)
1. **Extern block header mode**: `extern "libm" { ... }` to group by library metadata (for tooling/docs/link hints).
2. **C header binding generator** (separate tool): parse a small subset of C headers and emit `.abx` extern declarations.
3. **Typed aliases for FFI**: `type HANDLE = i64;` / opaque pointer types to avoid raw integer handles.
4. **`unsafe extern` call sites optionality**: keep wrappers safe by default; add explicit `unsafe` only for raw-pointer APIs when pointer types are introduced.
5. **Link metadata in source** (driver-readable): e.g. `extern ... from "cos" link "m";` so `wimhof` can auto-link.

## 2. Structs (recommended first major feature)

### Syntax
```abx
struct Point {
  x: f64;
  y: f64;
}

function main(): void {
  let p = Point { x: 1.0, y: 2.0 };
  print(p.x);
}
```

### Compiler changes
- AST: `Ty.struct(name)`, `Expr.structLit`, `Expr.field`, `Stmt` unchanged
- Parser: struct decls + struct literal + field access (`.`)
- Check: struct table, field existence/type checks, literal completeness
- Codegen: Rust `struct` + field init/access (derive/clone policy explicit)

## 3. Enums / Tagged Unions

### Syntax
```abx
enum Shape {
  Circle(f64),
  Rect(f64, f64),
}
```

### Implementation path
- Start with C-like enums (`enum Color { Red, Green }`) for simplicity
- Then tagged unions with `match`
- Codegen to Rust `enum` + `match`

## 4. Arrays / Maps

### Arrays (phase 1)
```abx
let xs = [1, 2, 3];
let n = xs[0];
```
- Fixed-type homogeneous arrays
- Built-ins: `len(xs)`, `push`/`set` (decide mutability model)

### Maps (phase 2)
```abx
let m = Map<string, i32>.new();
m.set("a", 1);
```
- Prefer stdlib-backed map API over literal syntax first
- Codegen to `std::collections::HashMap` (or BTreeMap)

## 5. Modules / Imports

### Syntax
```abx
import "./math.abx";
import { add } from "./math.abx";
```

### Implementation path
1. Start with whole-file import + namespace merge (simple)
2. Add exported symbol resolution and duplicate checks across modules
3. Add module graph loader in parser/driver (cycle detection)
4. Cache parsed modules for determinism/perf

## 6. Generics

### Syntax (phase 1)
```abx
function id<T>(x: T): T { return x; }
```

### Implementation path
- Monomorphization (like Rust-style lowering) to keep codegen simple
- Collect concrete instantiations from call sites
- Start with generic functions only (no generic structs initially)

## 7. Closures

### Syntax (phase 1)
```abx
let f = |x: i32| -> i32 { return x + 1; };
print(f(2));
```

### Implementation path
- Closure literals lowered to anonymous Rust closures/functions
- Capture analysis (by value first; clone strings)
- No escape/boxed closures initially (local use only), then expand

## 8. Suggested Implementation Order

1. Extern ergonomics (block syntax, link metadata) ✅/next
2. Structs + field access
3. Arrays (fixed homogeneous)
4. Enums (C-like) then tagged unions + match
5. Modules/imports
6. Generics (functions, monomorphized)
7. Closures (local/non-escaping first)
8. Maps + richer stdlib

This order gives usable language power early while keeping compiler changes incremental.
