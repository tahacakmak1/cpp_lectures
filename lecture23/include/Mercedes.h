#pragma once

#include "ICar.h"

namespace car {

class Mercedes : public ICar {
public:
    void      start() override;
    void      run() override;
    void      lock() override;
    void      stop() override;
    Mercedes* clone() override;
    void      print(std::ostream& os) const override;
};
} // namespace car
