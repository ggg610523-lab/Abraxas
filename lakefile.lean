import Lake
open Lake DSL

package «abraxas» where
  version := v!"1.1.0"

lean_lib «Abraxas» where
  roots := #[`Abraxas]

@[default_target]
lean_exe «abraxas» where
  root := `Main

@[default_target]
lean_exe «wimhof» where
  root := `WimhofMain
