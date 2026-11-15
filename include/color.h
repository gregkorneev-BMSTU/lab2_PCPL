#pragma once

#include <string>

class FigureColor {
public:
    explicit FigureColor(const std::string& value) : value(value) {}

    std::string getColor() const {
        return value;
    }

private:
    std::string value;
};
