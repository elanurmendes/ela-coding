#include <iostream>

int main() {
    double a, b;
    char op;

    std::cout << "Enter an expression (e.g. 8 * 3): ";
    std::cin >> a >> op >> b;

    switch (op) {
        case '+':
            std::cout << "Result: " << a + b << std::endl;
            break;
        case '-':
            std::cout << "Result: " << a - b << std::endl;
            break;
        case '*':
            std::cout << "Result: " << a * b << std::endl;
            break;
        case '/':
            if (b == 0) {
                std::cout << "Cannot divide by zero." << std::endl;
            } else {
                std::cout << "Result: " << a / b << std::endl;
            }
            break;
        default:
            std::cout << "Unknown operator." << std::endl;
    }

    return 0;
}
