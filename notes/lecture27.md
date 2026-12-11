# Lecture 27

## Templates

### Calculating the Size of an Array

- Old way

  ```cpp
  #include <iostream>

  #define asize(a)  (sizeof(a) / sizeof(*a))

  int main() {
      double a[] = {2., 3., 5., 8., 9.};

      std::cout << asize(a) << '\n';
  }
  ```

- New way

  ```cpp
  #include <iostream>

  template<typename T, std::size_t SIZE>
  constexpr std::size_t asize(T const (&)[SIZE]) {
      return SIZE;
  }

  int main() {
      double a[] = {2., 3., 5., 8., 9.};

      std::cout << asize(a) << '\n';
  }
  ```

### More Examples of Template Functions

```cpp
#include <iostream>

template<typename T, typename U>
void func(T (*)(U)) {}

double foo(int) {
    return 5.;
}

void bar(double) {}

int main() {
    func(foo); // T will be deduced to double (*)(int). U will be deduced to int
    func(bar); // T will be deduced to void (*)(double). U will be deduced to double
}
```

> **Remark#141**
>
> ```cpp
> #include <iostream>
>
> int foo(int x) {
>     std::cout << "foo(int x), x = " << x << '\n';
>     return {};
> }
>
> int main() {
>     int x = foo({});    // VALID
>     int y = foo(int{}); // VALID
>     std::cout << "x in main is " << x << '\n';
>     std::cout << "y in main is " << y << '\n';
> }
> ```
>
> The above code snippet will have the following output
>
> > foo(int x), x = 0  
> > foo(int x), x = 0  
> > x in main is 0  
> > y in main is 0

```cpp
#include <iostream>

template<typename T>
void func(T x, T y) {}

class Myclass {};

int main() {
    func(12, {});   // VALID
    Myclass m1;
    func(m1, {});   // VALID
}
```

## Runtime Type Information (Identification) (RTTI)

### `dynamic_cast`

In previous lectures, different types of casting were introduced. These were,

- `static_cast<type>(target)`
- `const_cast<type>(target)`
- `reinterpret_cast<type>(target)`
- `dynamic_cast<type>(target)`

This is were `dynamic_cast` is used. It checks the safety of a down casting (casting from base to
derived class).

```cpp
#include <iostream>

class ICar {
public:
    virtual void start() = 0;
    virtual void stop()  = 0;
};

class Audi : public ICar {
public:
    void start() override { std::cout << "Audi::start()\n"; }

    void stop() override { std::cout << "Audi::stop()\n"; }
};

class Mercedes : public ICar {
public:
    void start() override { std::cout << "Mercedes::start()\n"; }

    void stop() override { std::cout << "Mercedes::stop()\n"; }

    void sunroof() { std::cout << "Mercedes::sunroof()\n"; }
};

void func(ICar* carptr) {
    if (!carptr) {
        return;
    }
    carptr->start();
    if (auto mp = dynamic_cast<Mercedes*>(carptr)) {
        mp->sunroof();
    }
    carptr->stop();
}

int main() {
    Audi         a;
    Mercedes     m;
    func(&a);
    func(&m);
}
```

Above code snippet will have the following output

> Audi::start()  
> Audi::stop()  
> Mercedes::start()  
> Mercedes::sunroof()  
> Mercedes::stop()

##### ###REMAK.142###

> It should be noted that the above code snippet has a bad design. A check on the argument that was
> passed to the function being necessary basically loses the main advantage of virtual dispatch
> mechanism of runtime polymorphism.  
> This code snippet is written this way purely to demonstrate the purpose of `dynamic_cast`.

> **Remark#143**  
> `dynamic_cast` has a crucial constraint. It's operand must be a polymorphic type. Due to this,
> following code snipper is invalid.
>
> ```cpp
> class Base {};
>
> class Der : public Base {};
>
> int main() {
>     Der   myder;
>     Base* bptr = &myder;
>     Der*  dptr = dynamic_cast<Der*>(bptr);
> }
> ```
>
> Easiest way to overcome this is introducing a `virtual` function to `Base`, which will make `Base`
> a polymorphic type.

> **Remark#144**  
> Assume we have a third `class` called `MercedesA180` that inherits from `Mercedes` which inherits
> from `ICar`. Will the `dynamic_cast` be able to cast the `carptr` that was initialized with
> `MercedesA180*` to a `Mercedes*` ?  
> Yes it will.

#### Using Reference Semantics Instead of Pointer

As said before, if `dynamic_cast` cannot cast the operand to the target type it will return
`nullptr`. Since there is no such thing as a null reference, it will throw an exception.

```cpp
#include <iostream>

class Base {
public:
    virtual ~Base() = default;
};

class Der : public Base {
public:
    void foo() { std::cout << "Der::foo() called\n"; }
};

class Dez : public Base {};

void func(Base& baseref) {
    Der& derref = dynamic_cast<Der&>(baseref);
    derref.foo();
}

int main() {
    try {
        Der myder;
        Dez mydez;
        func(myder);
        func(mydez);
    }
    catch (std::exception const& ex) {
        std::cout << "Exception caught: " << ex.what() << '\n';
    }
}
```

Above code snippet will have the following output

> Der::foo() called  
> Exception caught: std::bad_cast

### `typeid(type)` Operator

- It's operand does not have to be a polymorphic type.

  ```cpp
  typeid(int)
  typeid(std::string)
  typeid(Base)
  typeid(Der)
  ```

- Just like `sizeof` it's operand can be an expression.

  ```cpp
  typeid(x)
  typeid(*ptr)
  typeid(12)
  ```

- It's operand is unevaluated context.

  ```cpp
  #include <iostream>

  int main() {
      int x = 15;

      typeid(++x);
      typeid(x++).name();
      std::cout << x << '\n';
  }
  ```

  will have the following output

  > 15

- Can be used in comparisons.

  ```cpp
  #include <iostream>

  int main() {
      std::cout << std::boolalpha;

      std::cout << (typeid(int) == typeid(double)) << '\n';
      std::cout << (typeid(int) == typeid(12.)) << '\n';
      std::cout << (typeid(13.F) == typeid(12.)) << '\n';
  }
  ```

  will have the following output

  > false  
  > false  
  > false

- Expression generated by `typeid` operator is a reference to a `typeinfo` instance.
- `typeid` has a member function called `name` that returns a string representing the type. This is
  implementation defined. Following code snippet is executed using  
  g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0.

  ```cpp
  #include <iostream>

  template<typename T>
  void func(T const&) {
      std::cout << typeid(T).name() << '\n';
  }

  class Base {};

  class Der : public Base {};

  class Dez : public Base {};

  class ABCDEFG {};

  int foo(int, double) { return 1; }

  bool bar(int, double) { return true; }

  int main() {
      Base        mybase;
      Der         myder;
      Dez         mydez;
      ABCDEFG     myabc;
      std::string mystring;
      int         myint;
      int&        myref = myint;
      int         arr[5]{};
      int (&ref)[5] = arr;

      func(mybase);
      func(myder);
      func(mydez);
      func(myabc);
      func(mystring);
      func(12);
      func(12.);
      func(12.F);
      func(true);
      func('a');
      func("hello world!");
      func(&myint);
      func(myref);
      func(&foo);
      func(*bar);
      func(ref);
  }
  ```

  Will have the following output

  > 4Base  
  > 3Der  
  > 3Dez  
  > 7ABCDEFG  
  > NSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE  
  > i  
  > d  
  > f  
  > b  
  > c  
  > A13_c  
  > Pi  
  > i  
  > PFiidE  
  > FbidE  
  > A5_i
