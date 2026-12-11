#pragma once

#include "ICar.h"

namespace car {

class Audi : public ICar {
public:
    void  start() override;
    void  run() override;
    void  stop() override;
    void  lock() override;
    Audi* clone() override;
    void  print(std::ostream& os) const override;
};
} // namespace car
