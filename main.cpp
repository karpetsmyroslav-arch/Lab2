#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    double a = 10.5;
    double b = 2.5;

    std::cout << "Calculator Example:" << std::endl;
    std::cout << a << " + " << b << " = " << calc.Add(a, b) << std::endl;
    std::cout << a << " - " << b << " = " << calc.Substract(a, b) << std::endl;

    return 0;
}
