# Lecture 27

## Templates

### Calculating the Size of an Array

- The old way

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

##### ###REMARK.141###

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

In previous lectures, different types of casting were introduced. These were,

- `static_cast<type>(target)`
- `const_cast<type>(target)`
- `reinterpret_cast<type>(target)`
- `dynamic_cast<type>(target)`

This is were `dynamic_cast` is used.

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
    Audi     a;
    Mercedes m;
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
