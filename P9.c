#include <stdio.h>
int main() {
    const int passMarks = 33;
    int roll = 101;
    float marks = 86.5;
    char grade = 'A';
    printf("Roll: %d, Marks: %.1f, Grade: %c, Pass: %d\n", roll, marks, grade, passMarks);
    return 0;
}