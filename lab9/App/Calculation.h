#pragma once
#include <algorithm>
#include <cmath>
#include <stdexcept>
#include <istream>

struct Result {
    double r;
    double s;
    double maximum;
};

// Вычисления вынесены из main для независимой проверки.
inline Result calculate(double x, double y) {
    if (!std::isfinite(x) || !std::isfinite(y))
        throw std::invalid_argument("Expected finite numbers");

    const double pi = std::acos(-1.0);
    // Период по x равен 4. Сокращаем аргумент до умножения.
    const double r = std::cos(std::remainder(x, 4.0) * pi / 2);
    // log2(2^y) = y. Исключаем переполнение при вычислении степени.
    return {r, y, std::max(r, y)};
}

// Неполный или нечисловой ввод теперь вызывает исключение.
inline Result readResult(std::istream& input) {
    double x, y;
    if (!(input >> x >> y))
        throw std::invalid_argument("Enter two numbers");
    return calculate(x, y);
}
