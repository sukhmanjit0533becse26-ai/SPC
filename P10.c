#include <stdio.h>
int global_num = 100; // Global variable
int main() {
    int student_id = 10;     // snake_case
    float totalMarks = 92.5; // camelCase
    {
        int local_num = 20;  // Local variable
        printf("Local = %d, Global = %d\n", local_num, global_num);
    }
    printf("ID = %d, Marks = %.1f\n", student_id, totalMarks);
    return 0;
}