#include "Calculation.h"
#include <iostream>

int main() {
    std::cout << "Enter x and y: ";
    try {
        const Result answer = readResult(std::cin);
        std::cout << "R = " << answer.r << ", S = " << answer.s
                  << "\nBiggest number: " << answer.maximum << '\n';
    } catch (const std::invalid_argument& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
