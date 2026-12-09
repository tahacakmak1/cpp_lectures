#pragma once

#include "ICar.h"

namespace car {

class Mercedes : public ICar {
public:
    void start() override;
    void stop() override;
    void print(std::ostream& os) const override;
    virtual void sunroof();
};
} // namespace car
