#include "square.h"

#include <iomanip>
#include <sstream>

Square::Square(double side, const std::string& color)
    : Rectangle(side, side, color) {}

std::string Square::getName() {
    return NAME;
}

std::string Square::repr() const {
    std::ostringstream result;
    result << std::fixed << std::setprecision(2)
           << getName() << ": сторона=" << width
           << ", цвет=" << color.getColor()
           << ", площадь=" << area();
    return result.str();
}
