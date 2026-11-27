#include "Audi.h"

#include <iostream>

namespace car {

void Audi::start() { std::cout << "Audi::start()\n"; }

void Audi::stop() { std::cout << "Audi::stop()\n"; }

void Audi::print(std::ostream& os) const { os << "This is an Audi\n"; }
} // namespace car
