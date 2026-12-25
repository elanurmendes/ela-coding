#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void print_student(struct Student s) {
    printf("%s, %d years old, grade: %.2f\n", s.name, s.age, s.grade);
}

int main() {
    struct Student first = {"Ali", 20, 85.5};
    struct Student second;

    printf("Enter name, age and grade: ");
    scanf("%49s %d %f", second.name, &second.age, &second.grade);

    print_student(first);
    print_student(second);

    if (first.grade > second.grade) {
        printf("%s has the higher grade.\n", first.name);
    } else if (second.grade > first.grade) {
        printf("%s has the higher grade.\n", second.name);
    } else {
        printf("The grades are equal.\n");
    }

    return 0;
}
