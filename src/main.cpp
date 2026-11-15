#include "circle.h"
#include "rectangle.h"
#include "square.h"

#include <charconv>
#include <iostream>
#include <memory>
#include <string>
#include <system_error>
#include <vector>

int main(int argc, char* argv[]) {
    int n = 14;
    if (argc > 2) {
        std::cerr << "Использование: " << argv[0] << " [положительное_целое]\n";
        return 2;
    }
    if (argc == 2) {
        const std::string argument = argv[1];
        const char* end = argument.data() + argument.size();
        const auto [parsed_end, error] = std::from_chars(argument.data(), end, n);
        if (error != std::errc{} || parsed_end != end || n <= 0) {
            std::cerr << "Ошибка: размер должен быть положительным целым числом.\n"
                      << "Использование: " << argv[0] << " [положительное_целое]\n";
            return 2;
        }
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
