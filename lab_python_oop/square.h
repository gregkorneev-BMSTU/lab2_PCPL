#pragma once

#include "rectangle.h"

class Square : public Rectangle {
public:
    inline static const std::string NAME = "Квадрат";

    Square(double side, const std::string& color);
    std::string repr() const override;
    static std::string getName();
};
