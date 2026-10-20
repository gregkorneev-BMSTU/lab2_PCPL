#include "circle.h"

#include <iomanip>
#include <sstream>

namespace {
const double PI = 3.14159265358979323846;
}

Circle::Circle(double radius, const std::string& color)
    : radius(radius), color(color) {}

double Circle::area() const {
    return PI * radius * radius;
}

std::string Circle::getName() {
    return NAME;
}

std::string Circle::repr() const {
    std::ostringstream result;
    result << std::fixed << std::setprecision(2)
           << getName() << ": радиус=" << radius
           << ", цвет=" << color.getColor()
           << ", площадь=" << area();
    return result.str();
}
