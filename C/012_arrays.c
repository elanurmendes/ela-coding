#include <stdio.h>

int main() {
    int scores[5];
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        printf("Enter score %d: ", i + 1);
        scanf("%d", &scores[i]);
        sum = sum + scores[i];
    }

    printf("\nYour scores: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", scores[i]);
    }

    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", sum / 5.0);

    return 0;
}
