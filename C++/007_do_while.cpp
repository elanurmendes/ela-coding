#include <iostream>

int main() {
    char answer;
    int round = 0;

    do {
        round++;
        std::cout << "Round " << round << " finished!" << std::endl;

        std::cout << "Play again? (y/n): ";
        std::cin >> answer;
    } while (answer == 'y' || answer == 'Y');

    std::cout << "You played " << round << " rounds. Goodbye!" << std::endl;

    return 0;
}
