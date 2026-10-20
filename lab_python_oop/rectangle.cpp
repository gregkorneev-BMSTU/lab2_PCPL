#include "rectangle.h"

#include <iomanip>
#include <sstream>

Rectangle::Rectangle(double width, double height, const std::string& color)
    : width(width), height(height), color(color) {}

double Rectangle::area() const {
    return width * height;
}

std::string Rectangle::getName() {
    return NAME;
}

std::string Rectangle::repr() const {
    std::ostringstream result;
    result << std::fixed << std::setprecision(2)
           << getName() << ": ширина=" << width
           << ", высота=" << height
           << ", цвет=" << color.getColor()
           << ", площадь=" << area();
    return result.str();
}
