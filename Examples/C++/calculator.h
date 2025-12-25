#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <vector>
#include <string>

class Calculator {
public:
    Calculator();
    
    double add(double a, double b);
    double subtract(double a, double b);
    double multiply(double a, double b);
    double divide(double a, double b);
    double power(double base, double exponent);
    
    std::vector<std::string> getHistory() const;
    void clearHistory();
    
private:
    std::vector<std::string> history;
    void addToHistory(const std::string& operation);
};

#endif // CALCULATOR_H

