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
