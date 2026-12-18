#include "CppUnitTest.h"
#include "../App/Calculation.h"
#include <limits>
#include <sstream>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(CalculationTests) {
public:
    TEST_METHOD(R_Greater) {
        const Result a = calculate(0, -2);
        Assert::AreEqual(1.0, a.maximum);
        Assert::AreEqual(-2.0, a.s);
    }
    TEST_METHOD(S_Greater) {
        const Result a = calculate(2, 0.5);
        Assert::AreEqual(-1.0, a.r, 1e-12);
        Assert::AreEqual(0.5, a.maximum);
    }
    TEST_METHOD(Equal_Values) {
        const Result a = calculate(0, 1);
        Assert::AreEqual(a.r, a.s);
        Assert::AreEqual(1.0, a.maximum);
    }
    TEST_METHOD(Zero_Crossing) {
        const Result a = calculate(-1, 0);
        Assert::AreEqual(0.0, a.r, 1e-12);
        Assert::AreEqual(0.0, a.maximum, 1e-12);
    }
    TEST_METHOD(Large_Positive_Y) {
        Assert::AreEqual(2000.0, calculate(0, 2000).s);
    }
    TEST_METHOD(Large_Negative_Y) {
        Assert::AreEqual(-2000.0, calculate(0, -2000).s);
    }
    TEST_METHOD(Largest_Finite_X) {
        const double x = std::numeric_limits<double>::max();
        Assert::AreEqual(1.0, calculate(x, 0).r);
    }
    TEST_METHOD(Valid_Input) {
        std::istringstream input("2 3.5");
        Assert::AreEqual(3.5, readResult(input).maximum);
    }
    TEST_METHOD(Text_Input) {
        std::istringstream input("abc 1");
        Assert::ExpectException<std::invalid_argument>(
            [&] { readResult(input); });
    }
    TEST_METHOD(Missing_Value) {
        std::istringstream input("1");
        Assert::ExpectException<std::invalid_argument>(
            [&] { readResult(input); });
    }
    TEST_METHOD(Infinite_X) {
        Assert::ExpectException<std::invalid_argument>([] {
            calculate(std::numeric_limits<double>::infinity(), 0);
        });
    }
    TEST_METHOD(NaN_Y) {
        Assert::ExpectException<std::invalid_argument>([] {
            calculate(0, std::numeric_limits<double>::quiet_NaN());
        });
    }
};
