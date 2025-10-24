#include <iostream>
#include <vector>
#include <string>
#include "Square.h"
#include "Rectangle.h"
#include "Trapezoid.h"

int main() {
    std::vector<Figure*> figures;
    std::string command;

    while (std::cin >> command) {
        if (command == "add") {
            std::string type;
            std::cin >> type;

            double x1, y1, x2, y2, x3, y3, x4, y4;
            std::cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

            if (type == "Square") {
                figures.push_back(new Square(x1, y1, x2, y2, x3, y3, x4, y4));
            } else if (type == "Rectangle") {
                figures.push_back(new Rectangle(x1, y1, x2, y2, x3, y3, x4, y4));
            } else if (type == "Trapezoid") {
                figures.push_back(new Trapezoid(x1, y1, x2, y2, x3, y3, x4, y4));
            }
        } else if (command == "print") {
            for (size_t i = 0; i < figures.size(); ++i) {
                auto center = figures[i]->center();
                double area = static_cast<double>(*figures[i]);
                std::cout << "Фигура " << i << ": центр = (" << center.first << ", " << center.second << "), площадь = " << area << std::endl;
            }
        } else if (command == "total") {
            double total = 0.0;
            for (auto* fig : figures) {
                total += static_cast<double>(*fig);
            }
            std::cout << "Общая площадь: " << total << std::endl;
        } else if (command == "remove") {
            int index;
            std::cin >> index;
            if (index >= 0 && index < static_cast<int>(figures.size())) {
                delete figures[index];
                figures.erase(figures.begin() + index);
                std::cout << "Фигура " << index << " удалена" << std::endl;
            } else {
                std::cout << "Неверный индекс" << std::endl;
            }
        }
    }
    for (auto* fig : figures) {
        delete fig;
    }
    return 0;
}