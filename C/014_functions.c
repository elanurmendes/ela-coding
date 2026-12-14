#include <stdio.h>

int square(int n) {
    return n * n;
}

int add(int a, int b) {
    return a + b;
}

void print_line() {
    printf("----------\n");
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    print_line();
    printf("Sum: %d\n", add(x, y));
    printf("Square of %d: %d\n", x, square(x));
    printf("Square of %d: %d\n", y, square(y));
    print_line();

    return 0;
}
