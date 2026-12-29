import Abraxas.Diagnostics

namespace Abraxas

/-- Abraxas value types. `<var>` types are always inferred, never declared. -/
inductive Ty where
  | i32
  | f64
  | bool
  | str
  | unit
  deriving Repr, BEq

namespace Ty

def rust : Ty -> String
  | .i32  => "i32"
  | .f64  => "f64"
  | .bool => "bool"
  | .str  => "String"
  | .unit => "()"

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
  | int    (v : Int)
  | float  (text : String)
  | bool   (v : Bool)
  | string (v : String)
  | var    (name : String) (ty : Ty)
  | call   (name : String) (args : List Expr)
  | bin    (op : BinOp) (lhs : Expr) (rhs : Expr)
  | un     (op : UnOp) (e : Expr)
  deriving Repr

inductive Stmt where
  | varBind    (name : String) (ty : Ty) (isMut : Bool) (value : Expr)
  | set        (name : String) (value : Expr)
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

structure Program where
  name    : String
  fns     : List FnDecl
  externs : List ExternDecl
  deriving Repr

end Abraxas
