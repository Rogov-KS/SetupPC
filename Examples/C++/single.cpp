#include <iostream>
#include <vector>
#include <string>

// Простой пример программы на C++ без зависимостей
// Компиляция: g++ -std=c++17 -o single single.cpp
// Запуск: ./single

int main() {
    std::cout << "=== Простой пример на C++ ===" << std::endl;
    std::cout << std::endl;
    
    // Работа с векторами
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::cout << "Числа: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Вычисление суммы
    int sum = 0;
    for (const auto& num : numbers) {
        sum += num;
    }
    std::cout << "Сумма: " << sum << std::endl;
    
    // Работа со строками
    std::string message = "Привет, C++!";
    std::cout << "Сообщение: " << message << std::endl;
    std::cout << "Длина сообщения: " << message.length() << " символов" << std::endl;
    
    // Простые вычисления
    int a = 10, b = 3;
    std::cout << std::endl;
    std::cout << "Вычисления:" << std::endl;
    std::cout << a << " + " << b << " = " << (a + b) << std::endl;
    std::cout << a << " - " << b << " = " << (a - b) << std::endl;
    std::cout << a << " * " << b << " = " << (a * b) << std::endl;
    std::cout << a << " / " << b << " = " << (a / b) << std::endl;
    std::cout << a << " % " << b << " = " << (a % b) << std::endl;
    
    return 0;
}

