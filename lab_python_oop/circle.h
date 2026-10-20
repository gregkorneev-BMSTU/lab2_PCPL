#pragma once

#include "color.h"
#include "figure.h"

class Circle : public Figure {
public:
    inline static const std::string NAME = "Круг";

    Circle(double radius, const std::string& color);
    double area() const override;
    std::string repr() const override;
    static std::string getName();

private:
    double radius;
    FigureColor color;
};
