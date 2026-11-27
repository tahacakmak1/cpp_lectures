#include "Mercedes.h"

#include <iostream>

namespace car {

void Mercedes::start() { std::cout << "Mercedes::start()\n"; }

void Mercedes::stop() { std::cout << "Mercedes::stop()\n"; }

void Mercedes::print(std::ostream& os) const { os << "This is a Mercedes\n"; }

void Mercedes::sunroof() { std::cout << "Mercedes::sunroof()\n"; }
} // namespace car
