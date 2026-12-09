#include <iostream>

int main() {
    int number;
    int digits = 0;

    std::cout << "Enter a positive number: ";
    std::cin >> number;

    while (number > 0) {
        number = number / 10;
        digits++;
    }

    std::cout << "Number of digits: " << digits << std::endl;

    return 0;
}
