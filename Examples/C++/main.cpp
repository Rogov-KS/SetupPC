#include "calculator.h"
#include <iostream>

int main() {
    Calculator calc;
    
    std::cout << "Calculator Test" << std::endl;
    std::cout << "5 + 3 = " << calc.add(5, 3) << std::endl;
    std::cout << "10 - 4 = " << calc.subtract(10, 4) << std::endl;
    std::cout << "6 * 7 = " << calc.multiply(6, 7) << std::endl;
    std::cout << "15 / 3 = " << calc.divide(15, 3) << std::endl;
    std::cout << "2 ^ 8 = " << calc.power(2, 8) << std::endl;
    
    std::cout << "\nHistory:" << std::endl;
    auto history = calc.getHistory();
    for (const auto& entry : history) {
        std::cout << "  " << entry << std::endl;
    }
    
    return 0;
}

