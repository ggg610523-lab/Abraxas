import Abraxas.Diagnostics

namespace Abraxas

/-- Abraxas value types. `<var>` types are always inferred, never declared. -/
inductive Ty where
  | i32
  | f64
  | bool
  | str
  | unit
  | struct (name : String)
  | array (elem : Ty)
  | tuple (elems : List Ty)
  | enum (name : String)
  | map (key : Ty) (val : Ty)
  deriving Repr, BEq

namespace Ty

def rust : Ty -> String
  | .i32  => "i32"
  | .f64  => "f64"
  | .bool => "bool"
  | .str  => "String"
  | .unit => "()"
  | .struct name => name
  | .array elem => s!"Vec<{rust elem}>"
  | .tuple [t] => "(" ++ rust t ++ ",)"
  | .tuple elems => "(" ++ String.intercalate ", " (elems.map rust) ++ ")"
  | .enum name => name
  | .map k v => s!"std::collections::HashMap<{rust k}, {rust v}>"

def fromName : String -> Option Ty
  | "i32"    => some .i32
  | "f64"    => some .f64
  | "bool"   => some .bool
  | "string" => some .str
  | "unit"   => some .unit
  | _        => none

end Ty

inductive BinOp where
  | add | sub | mul | div | mod
  | eq | ne | lt | le | gt | ge
  | and | or
  deriving Repr, BEq

namespace BinOp

def rust : BinOp -> String
  | .add => "+"
  | .sub => "-"
  | .mul => "*"
  | .div => "/"
  | .mod => "%"
  | .eq  => "=="
  | .ne  => "!="
  | .lt  => "<"
  | .le  => "<="
  | .gt  => ">"
  | .ge  => ">="
  | .and => "&&"
  | .or  => "||"

def fromName : String -> Option BinOp
  | "add" => some .add | "sub" => some .sub | "mul" => some .mul
  | "div" => some .div | "mod" => some .mod
  | "eq"  => some .eq  | "ne"  => some .ne
  | "lt"  => some .lt  | "le"  => some .le
  | "gt"  => some .gt  | "ge"  => some .ge
  | "and" => some .and | "or"  => some .or
  | _     => none

end BinOp

inductive UnOp where
  | neg | not
  deriving Repr, BEq

namespace UnOp

def rust : UnOp -> String
  | .neg => "-"
  | .not => "!"

def fromName : String -> Option UnOp
  | "neg" => some .neg
  | "not" => some .not
  | _     => none

end UnOp

inductive Expr where
  | int       (v : Int)
  | float     (text : String)
  | bool      (v : Bool)
  | string    (v : String)
  | var       (name : String) (ty : Ty)
  | call      (name : String) (args : List Expr)
  | bin       (op : BinOp) (lhs : Expr) (rhs : Expr)
  | un        (op : UnOp) (e : Expr)
  | structLit (name : String) (fields : List (String × Expr))
  | field     (target : Expr) (field : String) (ty : Ty)
  | arrayLit  (elems : List Expr) (elemTy : Ty)
  | tupleLit  (elems : List Expr)
  | index     (target : Expr) (idx : Expr) (ty : Ty)
  | enumLit   (name : String) (variant : String)
  | mapLit    (keyTy : Ty) (valTy : Ty)
  | mapGet    (target : Expr) (key : Expr) (valTy : Ty)
  deriving Repr

inductive Stmt where
  | varBind    (name : String) (ty : Ty) (isMut : Bool) (value : Expr)
  | set        (name : String) (value : Expr)
  | indexSet   (name : String) (idx : Expr) (value : Expr)
  | mapSet     (name : String) (key : Expr) (value : Expr)
  | print      (value : Expr)
  | callStmt   (name : String) (args : List Expr)
  | returnStmt (value : Option Expr)
  | ifStmt     (cond : Expr) (thenBody : List Stmt) (elseBody : List Stmt)
  | whileStmt  (cond : Expr) (body : List Stmt)
  | breakStmt
  | continueStmt
  deriving Repr

structure Param where
  name : String
  ty   : Ty
  deriving Repr

structure FnDecl where
  name   : String
  pub    : Bool
  params : List Param
  ret    : Ty
  stmts  : List Stmt
  deriving Repr

structure ExternDecl where
  name   : String
  symbol : String
  params : List Param
  ret    : Ty
  deriving Repr

structure StructField where
  name : String
  ty   : Ty
  deriving Repr

structure StructDecl where
  name   : String
  fields : List StructField
  deriving Repr

structure EnumDecl where
  name     : String
  variants : List String
  deriving Repr

structure Program where
  name    : String
  structs : List StructDecl
  enums   : List EnumDecl
  fns     : List FnDecl
  externs : List ExternDecl
  deriving Repr

end Abraxas
