#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers;
    int input;

    std::cout << "Enter numbers (0 to stop): ";
    std::cin >> input;

    while (input != 0) {
        numbers.push_back(input);
        std::cin >> input;
    }

    if (numbers.empty()) {
        std::cout << "No numbers entered." << std::endl;
        return 0;
    }

    int sum = 0;
    for (int number : numbers) {
        sum += number;
    }

    std::cout << "Count: " << numbers.size() << std::endl;
    std::cout << "First: " << numbers[0] << std::endl;
    std::cout << "Last: " << numbers.back() << std::endl;
    std::cout << "Average: " << static_cast<double>(sum) / numbers.size() << std::endl;

    return 0;
}
