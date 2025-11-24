#include "Circle.h"
#include <iostream>
#include <cmath>


Circle::Circle(int r) : radius(r) {}

void Circle::draw() const {
    // Simple ASCII circle
    for (int y = -radius; y <= radius; y++) {
        for (int x = -radius; x <= radius; x++) {
            if (std::abs(x * x + y * y - radius * radius) < radius) {
                std::cout << "*";
            }
            else {
                std::cout << " ";
            }
        }
        std::cout << "\n";
    }
}
