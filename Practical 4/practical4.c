#include <stdio.h>

int main() {
    char name[30];
    int age;
    float m1, m2, m3;
    printf("Enter name and age: ");
    scanf("%s %d", name, &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    printf("Name: %s\tAge: %d\n", name, age);
    printf("Marks: %.1f, %.1f, %.1f\n", m1, m2, m3);
    return 0;
}
