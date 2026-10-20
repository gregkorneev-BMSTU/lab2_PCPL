#include "circle.h"
#include "rectangle.h"
#include "square.h"

#include <iostream>
#include <memory>
#include <vector>

int main(int argc, char* argv[]) {
    int n = 14;
    if (argc > 1) {
        n = std::stoi(argv[1]);
    }

    std::vector<std::unique_ptr<Figure>> figures;
    figures.push_back(std::make_unique<Rectangle>(n, n, "синий"));
    figures.push_back(std::make_unique<Circle>(n, "зеленый"));
    figures.push_back(std::make_unique<Square>(n, "красный"));

    for (const auto& figure : figures) {
        std::cout << figure->repr() << '\n';
    }
    return 0;
}
