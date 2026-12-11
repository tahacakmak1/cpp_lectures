#pragma once

#include <iosfwd>

class Date {
public:
    Date() = default;

    Date(int day, int month, int year) : _d{day}, _m{month}, _y{year} {}

    friend std::ostream& operator<<(std::ostream&, Date const&);

private:
    int _d, _m, _y;
};
