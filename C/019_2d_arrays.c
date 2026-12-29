#include <stdio.h>

int main() {
    int scores[2][3];

    for (int i = 0; i < 2; i++) {
        printf("Enter 3 scores for student %d: ", i + 1);
        for (int j = 0; j < 3; j++) {
            scanf("%d", &scores[i][j]);
        }
    }

    printf("\n");
    for (int i = 0; i < 2; i++) {
        int sum = 0;

        printf("Student %d: ", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("%4d", scores[i][j]);
            sum = sum + scores[i][j];
        }
        printf("  Average: %.2f\n", sum / 3.0);
    }

    return 0;
}
