import Abraxas

open Abraxas

/-!
# `wimhof` — clang-style AOT driver for Abraxas

`wimhof test.abx -o test` runs the Lean 4 kernel (parse → check → Rust emission)
and then invokes `rustc` to produce a native executable at `-o`.

Like `clang`, `wimhof` can also compile companion C source files and link native
libraries:
  `wimhof test.abx bridge.c -o test -I/usr/include/SDL2 -lSDL2 -lGL -lm`

Safety / quality guarantees:
- Kernel parse/check failures never invoke `cc`/`rustc` and never touch `-o`.
- C files are compiled with `-fPIC` into a temp static archive and linked via
  `rustc -l static=wimhof_c` (correct for Rust's default PIE executables).
- `rustc` writes to a unique hidden temporary file in the **same directory** as `-o`
  (so `IO.FS.rename` is an atomic same-filesystem rename, never cross-device `EXDEV`).
- On any failure, `-o` is left completely untouched and temporary files are removed.
- Refuses to write output over any input `.abx` or `.c` file.
-/

private def usage : String :=
  "wimhof - Abraxas AOT compiler driver (Lean 4 kernel -> Rust -> native)\n" ++
  "\nUsage:\n" ++
  "  wimhof <file.abx> [bridge.c ...] [-o <output>] [flags]\n" ++
  "  wimhof -S <file.abx> [-o <file.rs>]\n" ++
  "  wimhof --check <file.abx>\n" ++
  "  wimhof --help | --version\n" ++
  "\nOptions (clang-like):\n" ++
  "  -o, --output FILE   output executable (or .rs path with -S); default: input without .abx\n" ++
  "  -l LIB, -lLIB       link native library (passed to rustc, e.g. -lSDL2, -lGL, -lm)\n" ++
  "  -L DIR, -LDIR       add native library search directory (passed to rustc)\n" ++
  "  -I DIR, -IDIR       add C include directory for .c companion files\n" ++
  "  -D DEF, -DDEF       define C macro for .c companion files\n" ++
  "  -S, --emit-rust     emit Rust source only (like clang -S), do not run cc/rustc\n" ++
  "  --check             parse and type-check only; write nothing\n" ++
  "  --emit-ast          print checked AST to stdout\n" ++
  "  -O, -O0..-O3, -Os   optimization level (passed to rustc; also sets -O on .c files)\n" ++
  "  -g                  emit debug info via rustc (and cc for .c files)\n" ++
  "  --rustc ARG         pass one extra argument to rustc (repeatable)\n" ++
  "  -- ARGS...          pass all remaining arguments to rustc\n" ++
  "  -v, --verbose       print compilation steps to stderr\n" ++
  "  -h, --help          show this help\n" ++
  "  -V, --version       show version\n" ++
  "\nEnvironment:\n" ++
  "  ABRAXAS_RUSTC       override rustc executable (default: rustc on PATH, then ~/.cargo/bin/rustc)\n" ++
  "  ABRAXAS_CC          override C compiler (default: cc on PATH, then /usr/bin/cc)\n" ++
  "\nExit codes: 0 ok, 1 usage/IO/cc/rustc error, 2 parse, 3 check, 4 internal"

private structure WCli where
  input        : String := ""
  output       : String := ""
  outputSet    : Bool := false
  cSources     : List String := []
  linkArgs     : Array String := #[]
  cFlags       : Array String := #[]
  cOpt         : Array String := #[]
  emitRustOnly : Bool := false
  checkOnly    : Bool := false
  emitAst      : Bool := false
  verbose      : Bool := false
  rustcArgs    : Array String := #[]

private inductive CliErr where
  | help
  | version
  | msg (s : String)

private def addOptArg (c : WCli) (arg : String) : WCli :=
  { c with rustcArgs := c.rustcArgs.push arg }

private def addOptArgs (c : WCli) (args : Array String) : WCli :=
  { c with rustcArgs := c.rustcArgs ++ args }

private def optPair (r c : Array String) : Array String × Array String := (r, c)

private def parseOptPair (s : String) : Option (Array String × Array String) :=
  if s == "-O" then some (optPair #["-O"] #["-O2"])
  else if s == "-O0" then some (optPair #["-C", "opt-level=0"] #["-O0"])
  else if s == "-O1" then some (optPair #["-C", "opt-level=1"] #["-O1"])
  else if s == "-O2" then some (optPair #["-C", "opt-level=2"] #["-O2"])
  else if s == "-O3" then some (optPair #["-C", "opt-level=3"] #["-O3"])
  else if s == "-Os" then some (optPair #["-C", "opt-level=s"] #["-Os"])
  else none

private def parseArgs : List String → WCli → Except CliErr WCli
  | [], c => .ok c
  | a :: rest, c =>
    if a == "--help" || a == "-h" then .error .help
    else if a == "--version" || a == "-V" then .error .version
    else if a == "-S" || a == "--emit-rust" then parseArgs rest { c with emitRustOnly := true }
    else if a == "--check" then parseArgs rest { c with checkOnly := true }
    else if a == "--emit-ast" then parseArgs rest { c with emitAst := true }
    else if a == "-v" || a == "--verbose" then parseArgs rest { c with verbose := true }
    else if a == "-o" || a == "--output" then
      match rest with
      | [] => .error (.msg s!"missing file argument to '{a}'")
      | v :: rest' =>
        if c.outputSet then .error (.msg "duplicate -o / --output option")
        else parseArgs rest' { c with output := v, outputSet := true }
    else if a.startsWith "--output=" then
      if c.outputSet then .error (.msg "duplicate -o / --output option")
      else
        let v := (a.drop 9).toString
        if v.isEmpty then .error (.msg "empty file name after '--output='")
        else parseArgs rest { c with output := v, outputSet := true }
    else if a.startsWith "-o" && a.length > 2 then
      if c.outputSet then .error (.msg "duplicate -o / --output option")
      else parseArgs rest { c with output := (a.drop 2).toString, outputSet := true }
    else if a == "--in" || a == "--input" then
      match rest with
      | [] => .error (.msg s!"missing file argument to '{a}'")
      | v :: rest' =>
        if c.input != "" then .error (.msg "expected exactly one .abx input file")
        else parseArgs rest' { c with input := v }
    else if a == "-l" || a == "-L" || a == "-I" || a == "-D" then
      match rest with
      | [] => .error (.msg s!"missing argument to '{a}'")
      | v :: rest' =>
        if a == "-l" then parseArgs rest' { c with linkArgs := c.linkArgs ++ #["-l", v] }
        else if a == "-L" then parseArgs rest' { c with linkArgs := c.linkArgs ++ #["-L", v] }
        else if a == "-I" then parseArgs rest' { c with cFlags := c.cFlags ++ #[s!"-I{v}"] }
        else parseArgs rest' { c with cFlags := c.cFlags ++ #[s!"-D{v}"] }
    else if (a.startsWith "-l" || a.startsWith "-L" || a.startsWith "-I" || a.startsWith "-D") && a.length > 2 then
      let v := (a.drop 2).toString
      if a.startsWith "-l" then parseArgs rest { c with linkArgs := c.linkArgs ++ #["-l", v] }
      else if a.startsWith "-L" then parseArgs rest { c with linkArgs := c.linkArgs ++ #["-L", v] }
      else if a.startsWith "-I" then parseArgs rest { c with cFlags := c.cFlags.push (a) }
      else parseArgs rest { c with cFlags := c.cFlags.push (a) }
    else if a == "--rustc" then
      match rest with
      | [] => .error (.msg "missing argument to '--rustc'")
      | v :: rest' => parseArgs rest' (addOptArg c v)
    else if a == "--" then
      .ok (addOptArgs c rest.toArray)
    else
      match parseOptPair a with
      | some (rflags, cflags) => parseArgs rest { c with rustcArgs := c.rustcArgs ++ rflags, cOpt := cflags }
      | none =>
        if a == "-g" then
          parseArgs rest { c with rustcArgs := c.rustcArgs.push "-g", cOpt := c.cOpt.push "-g" }
        else if a.startsWith "-" then .error (.msg s!"unknown argument '{a}'")
        else if a.endsWith ".abx" then
          if c.input != "" then .error (.msg "expected exactly one .abx input file")
          else parseArgs rest { c with input := a }
        else if a.endsWith ".c" then
          parseArgs rest { c with cSources := c.cSources ++ [a] }
        else
          .error (.msg s!"unsupported input file '{a}' (expected a .abx source, a .c companion file, or flags)")

private def report (file : String) (src : String) (d : Diag) : IO Unit :=
  IO.eprintln (renderDiag file src d)

private def stripAbx (input : String) : String :=
  let p : System.FilePath := input
  if p.extension == some "abx" then (p.withExtension "").toString else "a.out"

private def defaultRustOut (input : String) : String :=
  let p : System.FilePath := input
  if p.extension == some "abx" then (p.withExtension "rs").toString else input ++ ".rs"

/-- Run an external tool with env override and fallback executable path. -/
private def runTool (envVar : String) (primary : String) (fallback : Option String)
    (args : Array String) (verbose : Bool) (label : String) : IO (Option IO.Process.Output) := do
  let envOverride ← IO.getEnv envVar
  let candidates : List String :=
    match envOverride with
    | some r => [r]
    | none =>
      match fallback with
      | some f => [primary, f]
      | none => [primary]
  let mut lastErr : String := "no candidates"
  for cmd in candidates do
    let spawnArgs : IO.Process.SpawnArgs := { cmd := cmd, args := args }
    if verbose then IO.eprintln s!"wimhof: running {cmd} {" ".intercalate args.toList}"
    try
      let out ← IO.Process.output spawnArgs
      return some out
    catch e =>
      lastErr := toString e
  IO.eprintln s!"wimhof: failed to execute {label} ({lastErr})"
  IO.eprintln s!"wimhof: check PATH or set {envVar} to the executable path"
  return none

private def runRustc (args : Array String) (verbose : Bool) : IO (Option IO.Process.Output) := do
  let home ← IO.getEnv "HOME"
  let fb := home.map (fun h => s!"{h}/.cargo/bin/rustc")
  runTool "ABRAXAS_RUSTC" "rustc" fb args verbose "rustc"

private def runCc (args : Array String) (verbose : Bool) : IO (Option IO.Process.Output) :=
  runTool "ABRAXAS_CC" "cc" (some "/usr/bin/cc") args verbose "C compiler (cc)"

private def runAr (args : Array String) (verbose : Bool) : IO (Option IO.Process.Output) :=
  runTool "ABRAXAS_AR" "ar" (some "/usr/bin/ar") args verbose "archiver (ar)"

private def allInputs (cli : WCli) : List String := cli.input :: cli.cSources

private def guardNotInput (outPath : System.FilePath) (cli : WCli) : IO Bool := do
  for inp in allInputs cli do
    let inPath : System.FilePath := inp
    if outPath == inPath then
      IO.eprintln s!"wimhof: refusing to overwrite input file '{inp}'"
      return false
    if (← outPath.pathExists) && (← inPath.pathExists) then
      let realOut ← IO.FS.realPath outPath
      let realIn ← IO.FS.realPath inPath
      if realOut == realIn then
        IO.eprintln s!"wimhof: refusing to overwrite input file '{inp}'"
        return false
  return true

private def compileNative (outPath : System.FilePath) (rustSrc : String) (cli : WCli) : IO UInt32 := do
  if !(← guardNotInput outPath cli) then return 1

  let parentDir : System.FilePath := outPath.parent.getD "."
  if !(← parentDir.pathExists) then
    IO.eprintln s!"wimhof: output directory '{parentDir}' does not exist"
    return 1

  let pid ← IO.Process.getPID
  let ms ← IO.monoMsNow
  let baseName := outPath.fileName.getD "a.out"
  let tmpBin := parentDir / s!".{baseName}.wimhof-{pid}-{ms}.tmp"

  let cleanup : IO Unit := do
    if (← tmpBin.pathExists) then
      try IO.FS.removeFile tmpBin catch _ => pure ()

  try
    let exitCode ← IO.FS.withTempDir fun tmpDir => do
      let rsPath := tmpDir / "program.rs"
      try IO.FS.writeFile rsPath rustSrc
      catch e =>
        IO.eprintln s!"wimhof: cannot write temporary Rust source: {e}"
        return 1

      -- Compile any companion .c sources with -fPIC and archive them for rustc.
      let mut cLinkArgs : Array String := #[]
      if !cli.cSources.isEmpty then
        let mut objNames : Array String := #[]
        let cOpt := if cli.cOpt.isEmpty then #["-O2"] else cli.cOpt
        for (src, i) in cli.cSources.zipIdx do
          let objName : String := s!"c{i}.o"
          let objPath := tmpDir / objName
          let ccArgs : Array String :=
            #["-fPIC"] ++ cOpt ++ cli.cFlags ++ #["-c", src, "-o", objPath.toString]
          match (← runCc ccArgs cli.verbose) with
          | none => return 1
          | some out =>
            if !out.stderr.isEmpty then IO.eprint out.stderr
            if !out.stdout.isEmpty then IO.print out.stdout
            if out.exitCode != 0 then
              IO.eprintln s!"wimhof: C compiler failed on '{src}' (exit {out.exitCode}; no output written)"
              return 1
          objNames := objNames.push objName

        let archiveName := "libwimhof_c.a"
        let absObjPaths := objNames.map (fun (n : String) => (tmpDir / n).toString)
        let arFullArgs : Array String := #["rcs", (tmpDir / archiveName).toString] ++ absObjPaths
        match (← runAr arFullArgs cli.verbose) with
        | none => return 1
        | some ao =>
          if !ao.stderr.isEmpty then IO.eprint ao.stderr
          if ao.exitCode != 0 then
            IO.eprintln s!"wimhof: ar failed to create static archive (exit {ao.exitCode})"
            return 1
        cLinkArgs := #["-L", "native=" ++ tmpDir.toString, "-l", "static=wimhof_c"]

      let rustcArgs : Array String :=
        #[rsPath.toString, "-o", tmpBin.toString,
          "--crate-name", "abraxas_program", "--edition", "2021", "-Dwarnings"] ++
        cLinkArgs ++ cli.linkArgs ++ cli.rustcArgs
      match (← runRustc rustcArgs cli.verbose) with
      | none => return 1
      | some out =>
        if !out.stderr.isEmpty then IO.eprint out.stderr
        if !out.stdout.isEmpty then IO.print out.stdout
        if out.exitCode != 0 then
          IO.eprintln s!"wimhof: rustc failed with exit code {out.exitCode} (no output written)"
          return 1
        return 0
    if exitCode != 0 then
      cleanup
      return exitCode

    -- Atomic same-filesystem replacement of -o; existing binary survives any prior failure.
    try
      IO.FS.rename tmpBin outPath
    catch e =>
      IO.eprintln s!"wimhof: cannot move output binary to '{outPath}': {e}"
      cleanup
      return 1
    if cli.verbose then IO.eprintln s!"wimhof: wrote native executable {outPath}"
    return 0
  catch e =>
    cleanup
    throw e

def main (args : List String) : IO UInt32 := do
  let cli ←
    match parseArgs args {} with
    | .ok c => pure c
    | .error .help =>
      IO.println usage
      return 0
    | .error .version =>
      IO.println "wimhof 1.1.0 (Abraxas Lean 4 kernel v4.37.1 -> rustc)"
      return 0
    | .error (.msg msg) =>
      IO.eprintln s!"wimhof: {msg}\n{usage}"
      return 1

  if cli.input.isEmpty then
    IO.eprintln s!"wimhof: missing input .abx file\n{usage}"
    return 1
  if cli.checkOnly && cli.emitRustOnly then
    IO.eprintln "wimhof: cannot combine --check with -S"
    return 1
  if !cli.cSources.isEmpty && (cli.checkOnly || cli.emitRustOnly) then
    IO.eprintln "wimhof: .c companion files are only supported when building a native binary (not with -S or --check)"
    return 1

  let src ←
    try IO.FS.readFile cli.input
    catch e =>
      IO.eprintln s!"wimhof: cannot read '{cli.input}': {e}"
      return 1

  -- Stage 1: parse + lower (Lean 4 kernel)
  let raw ←
    match parseProgram src with
    | .ok r => pure r
    | .error d =>
      report cli.input src d
      return (if d.code == Code.internal then 4 else 2)

  -- Stage 2: semantic check (Lean 4 kernel)
  let checked ←
    match checkProgram raw with
    | .ok p => pure p
    | .error d =>
      report cli.input src d
      return (if d.code == Code.internal then 4 else 3)

  if cli.emitAst then IO.println (reprStr checked)

  if cli.checkOnly then
    IO.println s!"wimhof: OK ({cli.input})"
    return 0

  let rust := emitProgram checked

  if cli.emitRustOnly then
    let rsTarget := if cli.outputSet then cli.output else defaultRustOut cli.input
    if !(← guardNotInput rsTarget cli) then return 1
    try
      IO.FS.writeFile rsTarget rust
    catch e =>
      IO.eprintln s!"wimhof: cannot write '{rsTarget}': {e}"
      return 1
    if cli.verbose then IO.eprintln s!"wimhof: wrote Rust source {rsTarget}"
    return 0

  let binTarget := if cli.outputSet then cli.output else stripAbx cli.input
  compileNative binTarget rust cli
