#pragma once

class Myclass {
public:
    Myclass();
    void foo();
    void foo(int);
    void print() const;

private:
    // std::string _str;
    // Date _date;
    class Pimple;
    Pimple* _p;
};
