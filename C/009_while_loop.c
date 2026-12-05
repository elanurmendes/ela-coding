#include <stdio.h>

int main() {
    int number;
    int sum = 0;

    printf("Enter numbers to add (0 to stop):\n");
    scanf("%d", &number);

    while (number != 0) {
        sum = sum + number;
        scanf("%d", &number);
    }

    printf("Total: %d\n", sum);

    return 0;
}
