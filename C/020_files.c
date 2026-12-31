#include <stdio.h>

int main() {
    int number;
    int sum = 0;

    FILE *file = fopen("numbers.txt", "w");
    if (file == NULL) {
        printf("Could not open the file.\n");
        return 1;
    }

    printf("Enter 3 numbers: ");
    for (int i = 0; i < 3; i++) {
        scanf("%d", &number);
        fprintf(file, "%d\n", number);
    }
    fclose(file);

    file = fopen("numbers.txt", "r");
    if (file == NULL) {
        printf("Could not open the file.\n");
        return 1;
    }

    printf("Numbers in the file:\n");
    while (fscanf(file, "%d", &number) == 1) {
        printf("%d\n", number);
        sum = sum + number;
    }
    fclose(file);

    printf("Sum: %d\n", sum);

    return 0;
}
