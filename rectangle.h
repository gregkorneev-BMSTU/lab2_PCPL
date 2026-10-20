#pragma once

#include "color.h"
#include "figure.h"

class Rectangle : public Figure {
public:
    inline static const std::string NAME = "Прямоугольник";

    Rectangle(double width, double height, const std::string& color);
    double area() const override;
    std::string repr() const override;
    static std::string getName();

protected:
    double width;
    double height;
    FigureColor color;
};
