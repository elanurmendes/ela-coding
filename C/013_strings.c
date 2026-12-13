#include <stdio.h>

int main() {
    char word[50];
    int length = 0;

    printf("Enter a word: ");
    scanf("%49s", word);

    while (word[length] != '\0') {
        length++;
    }

    printf("You wrote: %s\n", word);
    printf("Length: %d\n", length);
    printf("First letter: %c\n", word[0]);
    printf("Last letter: %c\n", word[length - 1]);

    printf("Reversed: ");
    for (int i = length - 1; i >= 0; i--) {
        printf("%c", word[i]);
    }
    printf("\n");

    return 0;
}
