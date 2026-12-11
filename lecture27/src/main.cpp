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
