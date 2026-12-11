# Table of Contents

## Lecture01

- C and C++ Differences
  - Types and Type Castings
  - Const Semantics
  - Scope Leakage

## Lecture02

- C and C++ Differences
- Reference
- Static Lifetime Variables
- Initialization Types

## Lecture03 - C Recap

- Basic Types
- Scope
- Expression
- `constexpr`
- Operators
  - Operator Precedence in C
  - Operator Precedence in C++
- Sequence Point(Sqeuencing)
- Order of Evaluation

## Lecture04 - C Recap

- Type Conversion
- Control Statemens
- Maximal Munch
- Pointers

## Lecture05

- Reference Semantics
- Type Deduction
  - `auto` Type Deduction
  - Reference Collapsing
  - Universal Reference (Forwarding Reference)

## Lecture06

- Type Deduction
  - `decltype()` Type Deduction
- Default Arguments of Functions
- Enumerators
  - Old Enums
  - Scoped Enums

## Lecture07

- Type Casting
- Function Overloading
  - Function Overload Resolution

## Lecture08

- Function Overloading
  - Function Overload Resolution
    - Exceptions to the Overload Resolution
- One Definition Rule (ODR)
- Inline Functions

## Lecture09

- `constexpr` Keyword
  - `constexpr` Functions
- Classes

## Lecture10

- Classes
  - `this` Keyword
    - Chaining (Fluent API)
  - Const Member Functions

## Lecture11

- Classes
  - Const Member Functions
    - `mutable` Keyword
  - Constructors and Destructors
  - Special Member Functions
  - `new` Operator // FORESHADOW
  - `operator new()` // FORESHADOW
  - `delete` Operator // FORESHADOW
  - `operator delete()` // FORESHADOW
  - Constructor Initializer List
  - Default Member Initializer

## Lecture12

- Classes
  - Special Member Functions
    - Copy Constructor
    - Copy Assignment
    - Move Members

## Lecture13

- Classes
  - Special Member Functions
    - Move Members
  - placement `new` // FORESHADOW
  - Delegating Constructor
  - Temporary Objects
  - Reference Qualifiers
  - Conversion Constructors
  - Copy Elision

## Lecture14

- Classes
  - Static Data Members
  - Named Constructor Idiom
  - Static Global Functions
  - Static Member Functions
  - Friend Declarations

## Lecture15

- Operator Overloading
  - General Rules of Operator Overloading
  - Advices on Operator Overloading
  - Index Operator Overloading
  - Array-Like Classes // FORESHADOW
  - Pointer-Like Classes // FORESHADOW
  - Smart Pointers // FORESHADOW

## Lecture16

- Operator Overloading
  - Overloading `*` and `->` Operators
  - Function Call Operator Overloading
  - Typecasting Operator Overloading
- Namespaces

## Lecture17

- Namespaces
  - `using` Declaration
  - `using namespace` (Directive) Declaration
  - Argument Dependent Lopokup(ADL)
  - Anonymous(Unnamed) Namespaces
  - Inline Namespaces
  - Namespace Aliases
- Nested Types (Type Member)

## Lecture18

- Nested Types
  - Pimple Idiom (Pointer Implementation Idiom)
- Composition

## Lecture19

- `std::string`

## Lecture20

- `std::string` Functions

## Lecture21

- Inheritance
  - `public` Inheritance
  - upcasting
  - Special Member Functions in Inheritance
  - `using` Declarations Inside a Class
    - Inherited Constructor
  - Runtime Polymorphism

## Lecture22

- Inheritance
  - Runtime Polymorphism
    - Coveriance
    - Virtual Constructor Idiom (Clone Idiom)
    - Virtual Destructor

## Lecture 23

- Inheritence
  - Virtual Dispatch
  - `final` Keyword
  - `private` Inheritance
    - Comparison Between Contianment and `private` Inheritance
    - Reasons to Choose `private` Inheritance over Containment
    - Empty Base Optiomization (EBO)
    - Restricted Polymorphism
  - `protected` Inheritance
  - Multiple Inheritance
    - Diamond Formation
    - Virtual Inheritance

## Lecture 24

- Exception Handling
  - Problems Specific to Using Return Value of a Function
  - `throw` Statement
  - `try` Block
  - `catch` Block
  - Deeper Look into `throw` Statement
  - Uncaught Exceptions
    - How to use `set_terminate()`
  - Syntax of `try` and `catch` Blocks
  - Stack Unwinding

## Lecture 25

- Exception Handling
  - Rethrow Statement
    - Why `throw` Instead of `throw expr`?
  - Exception Dispatcher Idiom
  - Constructors and Exceptions
  - Destructors and Exceptions
  - `noexcept` Keyword
    - `noexcept` Specifier
    - operator `noexcept`
    - Importance of `noexcept` Specifier

## Lecture 26

- Exception Handling
  - Function `try` Block
  - Functions Generally Suitable for `noexcept`
- Templates
  - How Does the Compiler Determine the Type Parameter?
  - Some Examples of Template Functions

## Lecture 27

- Templates
  - Calculating the Size of an Array
  - More Examples of Template Functions
- Runtime Type Information (Identification) (RTTI)
  - Using Reference Semantics Instead of Pointer
  - `dynamic_cast`
  - `typeid(type)` Operator
