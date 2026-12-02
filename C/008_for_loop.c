#include <stdio.h>

int main() {
    int sum = 0;

    for (int i = 1; i <= 5; i++) {
        printf("i = %d\n", i);
        sum = sum + i;
    }

    printf("Sum of 1 to 5: %d\n", sum);

    return 0;
}
