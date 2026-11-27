#pragma once

#include "ICar.h"

namespace car {

class Audi : public ICar {
public:
    void start() override;
    void stop() override;
    void print(std::ostream& os) const override;
};
} // namespace car
