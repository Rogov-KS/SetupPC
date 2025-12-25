#include "calculator.h"
#include <cassert>
#include <iostream>

void testAdd() {
    Calculator calc;
    assert(calc.add(2, 3) == 5);
    assert(calc.add(-1, 1) == 0);
    assert(calc.add(0, 0) == 0);
    std::cout << "✓ testAdd passed" << std::endl;
}

void testSubtract() {
    Calculator calc;
    assert(calc.subtract(5, 3) == 2);
    assert(calc.subtract(0, 5) == -5);
    assert(calc.subtract(10, 10) == 0);
    std::cout << "✓ testSubtract passed" << std::endl;
}

void testMultiply() {
    Calculator calc;
    assert(calc.multiply(3, 4) == 12);
    assert(calc.multiply(-2, 5) == -10);
    assert(calc.multiply(0, 100) == 0);
    std::cout << "✓ testMultiply passed" << std::endl;
}

void testDivide() {
    Calculator calc;
    assert(calc.divide(10, 2) == 5);
    assert(calc.divide(7, 2) == 3.5);
    assert(calc.divide(-10, 2) == -5);
    std::cout << "✓ testDivide passed" << std::endl;
}

void testDivideByZero() {
    Calculator calc;
    bool exceptionThrown = false;
    try {
        calc.divide(5, 0);
    } catch (const std::runtime_error& e) {
        exceptionThrown = true;
        assert(std::string(e.what()) == "Cannot divide by zero");
    }
    assert(exceptionThrown);
    std::cout << "✓ testDivideByZero passed" << std::endl;
}

void testPower() {
    Calculator calc;
    assert(calc.power(2, 3) == 8);
    assert(calc.power(5, 0) == 1);
    assert(calc.power(10, 2) == 100);
    std::cout << "✓ testPower passed" << std::endl;
}

void testHistory() {
    Calculator calc;
    calc.add(1, 2);
    calc.multiply(3, 4);
    auto history = calc.getHistory();
    
    assert(history.size() == 2);
    assert(history[0].find("1 + 2 = 3") != std::string::npos);
    assert(history[1].find("3 * 4 = 12") != std::string::npos);
    std::cout << "✓ testHistory passed" << std::endl;
}

void testClearHistory() {
    Calculator calc;
    calc.add(1, 1);
    calc.clearHistory();
    assert(calc.getHistory().empty());
    std::cout << "✓ testClearHistory passed" << std::endl;
}

int main() {
    std::cout << "Running calculator tests..." << std::endl;
    std::cout << std::endl;
    
    testAdd();
    testSubtract();
    testMultiply();
    testDivide();
    testDivideByZero();
    testPower();
    testHistory();
    testClearHistory();
    
    std::cout << std::endl;
    std::cout << "All tests passed!" << std::endl;
    return 0;
}

