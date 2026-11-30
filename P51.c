#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s1 = {101, "Sukhmanjit", 91.5};
    printf("Roll: %d, Name: %s, Marks: %.1f\n", s1.roll, s1.name, s1.marks);
    return 0;
}
