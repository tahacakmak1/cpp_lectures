#include "Audi.h"
#include "ICar.h"
#include "Mercedes.h"

#include <iostream>

template<typename T, std::size_t SIZE>
constexpr std::size_t asize(T const (&)[SIZE]) {
    return SIZE;
}

template<typename T, typename U>
void func(T (*)(U)) {}

double foo(int) { return 5.; }

void bar(double) {}

void baz(car::ICar* carptr) {
    carptr->start();
    if (auto audiptr = dynamic_cast<car::Mercedes*>(carptr)) {
        audiptr->sunroof();
    }
    carptr->stop();
}

int main() {
    func(foo); // T will be deduced to double. U will be deduced to int
    func(bar); // T will be deduced to void. U will be deduced to double
    double arr[3] = {5., 3., 8.};
    std::cout << asize(arr) << '\n';

    car::Audi     a;
    car::Mercedes m;
    baz(&a);
    baz(&m);
}
