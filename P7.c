#include <stdio.h>
int main() {
    char name[30];
    int age;
    printf("Enter name and age: ");
    scanf("%s %d", name, &age);
    printf("Name: %s\nAge: %d\n", name, age);
    return 0;
}