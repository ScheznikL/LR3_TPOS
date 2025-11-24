// LR3_TPOS.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Circle.h"

int main() {
    int choice;
    int radius;

    std::cout << "=== Circle Drawing Program ===\n";
    std::cout << "1. Draw Circle\n";
    std::cout << "2. Exit\n";
    std::cout << "Choose: ";
    std::cin >> choice;

    if (choice == 1) {
        std::cout << "Enter radius: ";
        std::cin >> radius;

        Circle c(radius);
        std::cout << "\nDrawing circle:\n\n";
        c.draw();
    }
    else {
        std::cout << "Goodbye!\n";
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
