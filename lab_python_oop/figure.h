#pragma once

#include <string>

class Figure {
public:
    virtual double area() const = 0;
    virtual std::string repr() const = 0;
    virtual ~Figure() = default;
};
