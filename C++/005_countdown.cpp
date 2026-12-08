#include <iostream>

int main() {
    int start;

    std::cout << "Start countdown from: ";
    std::cin >> start;

    for (int i = start; i >= 1; i--) {
        std::cout << i << std::endl;
    }

    std::cout << "Liftoff!" << std::endl;

    return 0;
}
