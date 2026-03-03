#include <iostream> // Для ввода/вывода (std::cout, std::cin)
#include <cstdlib>

int main() {

    system("chcp 65001 > nul");
    std::cout << "Программа для суммирования целых чисел.\n";
    std::cout << "Введите целое число или '0', чтобы закончить и получить сумму.\n";

    int sum = 0;           
    int currentNumber;     

    do {
        std::cout << "Введите целое число: ";
        std::cin >> currentNumber;

        if (currentNumber != 0) {
            sum += currentNumber;
        }

    } while (currentNumber != 0);

    std::cout << "Сумма: " << sum << std::endl;

    return 0;
}

