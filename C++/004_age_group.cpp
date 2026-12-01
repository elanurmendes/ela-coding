#include <iostream>

int main() {
    int age;

    std::cout << "How old are you? ";
    std::cin >> age;

    if (age < 0) {
        std::cout << "Invalid age." << std::endl;
    } else if (age <= 12) {
        std::cout << "You are a child." << std::endl;
    } else if (age >= 13 && age <= 19) {
        std::cout << "You are a teenager." << std::endl;
    } else if (age < 65) {
        std::cout << "You are an adult." << std::endl;
    } else {
        std::cout << "You are a senior." << std::endl;
    }

    return 0;
}
