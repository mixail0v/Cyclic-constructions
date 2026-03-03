#include <iostream>
#include <cstdlib>

int main() {

    system("chcp 65001 > nul");
    std::cout << "Программа для вычисления суммы цифр целого числа.\n";

    int number;
    int sumOfDigits = 0;

    std::cout << "Введите целое число: ";
    std::cin >> number;

    if (number < 0) {
        number = -number;
    }

    int originalNumber = number;

    while (number > 0) {

        int lastDigit = number % 10;

        sumOfDigits += lastDigit;

        number = number / 10;
    }

    std::cout << "Сумма цифр: " << sumOfDigits << std::endl;

    return 0;
}

