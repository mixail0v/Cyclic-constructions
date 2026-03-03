#include <iostream>
#include <cstdlib>

int main() {

    system("chcp 65001 > nul");
    std::cout << "Введите целое число:\n";

    long long n;
    if (!(std::cin >> n)) {
        std::cerr << "Ошибка ввода. Ожидалось целое число.\n";
        return 1;
    }

    for (int i = 1; i <= 10; ++i) {
        long long product = n * i;
        std::cout << n << " x " << i << " = " << product << '\n';
    }

    return 0;
}

