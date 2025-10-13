#include <iostream>
#include "calculator.h"

int main()
{
    Calculator calc;

    double a = 7.0;
    double b = 3.0;

    std::cout << a << " + " << b << " = " << calc.Add(a, b) << "\n";
    std::cout << a << " - " << b << " = " << calc.Sub(a, b) << "\n";
    std::cout << a << " * " << b << " = " << calc.Mul(a, b) << "\n";
    std::cout << a << " / " << b << " = " << calc.Div(a, b) << "\n";

    return 0;
}
