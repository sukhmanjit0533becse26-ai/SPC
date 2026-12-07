#include <stdio.h>

int global_x = 100; // Global scope

int main() {
    const int passMarks = 33;
    int student_id = 101;     // snake_case
    float totalMarks = 86.5;  // camelCase
    char grade = 'A';
    {
        int local_y = 20;     // Local scope
        printf("Local = %d, Global = %d\n", local_y, global_x);
    }
    printf("ID: %d, Marks: %.1f, Grade: %c, Pass: %d\n", student_id, totalMarks, grade, passMarks);
    return 0;
}
