#include <stdio.h>

int main() {
    int number;

    do {
        printf("Enter a number between 1 and 10: ");
        scanf("%d", &number);

        if (number < 1 || number > 10) {
            printf("Invalid! Try again.\n");
        }
    } while (number < 1 || number > 10);

    printf("You entered %d. Thank you!\n", number);

    return 0;
}
