#include "calculator.h"
#include <sstream>
#include <stdexcept>

Calculator::Calculator() {
    history.clear();
}

void Calculator::addToHistory(const std::string& operation) {
    history.push_back(operation);
}

double Calculator::add(double a, double b) {
    double result = a + b;
    std::ostringstream oss;
    oss << a << " + " << b << " = " << result;
    addToHistory(oss.str());
    return result;
}

double Calculator::subtract(double a, double b) {
    double result = a - b;
    std::ostringstream oss;
    oss << a << " - " << b << " = " << result;
    addToHistory(oss.str());
    return result;
}

double Calculator::multiply(double a, double b) {
    double result = a * b;
    std::ostringstream oss;
    oss << a << " * " << b << " = " << result;
    addToHistory(oss.str());
    return result;
}

double Calculator::divide(double a, double b) {
    if (b == 0.0) {
        throw std::runtime_error("Cannot divide by zero");
    }
    double result = a / b;
    std::ostringstream oss;
    oss << a << " / " << b << " = " << result;
    addToHistory(oss.str());
    return result;
}

double Calculator::power(double base, double exponent) {
    double result = 1.0;
    for (int i = 0; i < static_cast<int>(exponent); ++i) {
        result *= base;
    }
    std::ostringstream oss;
    oss << base << " ^ " << exponent << " = " << result;
    addToHistory(oss.str());
    return result;
}

std::vector<std::string> Calculator::getHistory() const {
    return history;
}

void Calculator::clearHistory() {
    history.clear();
}

