#include "circle.h"
#include "rectangle.h"
#include "square.h"

#include <iostream>
#include <string>

int errors = 0;

void checkNumber(const std::string& name, double actual, double expected) {
    if (actual - expected < 0.01 && expected - actual < 0.01) {
        std::cout << "OK: " << name << std::endl;
    } else {
        std::cout << "ОШИБКА: " << name << std::endl;
        errors++;
    }
}

void checkText(const std::string& name, const std::string& actual,
               const std::string& expected) {
    if (actual == expected) {
        std::cout << "OK: " << name << std::endl;
    } else {
        std::cout << "ОШИБКА: " << name << std::endl;
        errors++;
    }
}

int main() {
    Rectangle rect(14, 14, "синий");
    Circle circle(14, "зеленый");
    Square square(14, "красный");

    checkNumber("площадь прямоугольника", rect.area(), 196.0);
    checkNumber("площадь круга", circle.area(), 615.75);
    checkNumber("площадь квадрата", square.area(), 196.0);

    checkText("название прямоугольника", Rectangle::getName(), "Прямоугольник");
    checkText("название круга", Circle::getName(), "Круг");
    checkText("название квадрата", Square::getName(), "Квадрат");

    checkText("repr квадрата", square.repr(),
              "Квадрат: сторона=14.00, цвет=красный, площадь=196.00");

    if (errors == 0) {
        std::cout << "Все тесты пройдены" << std::endl;
        return 0;
    }
    std::cout << "Ошибок: " << errors << std::endl;
    return 1;
}
