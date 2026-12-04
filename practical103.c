/*
Aim: Student Grade
A university calculates the grade of a student as per the below rule:
- Grade is A - if total marks are >= 75.
- Grade is B - if total marks are >= 60 and < 75.
- Grade is C - if total marks are >= 55 and < 60.
- Grade is D - if total marks are >= 50 and < 55.
- Grade is E - if total marks < 50.
Write a program to calculate and print the grade of the student.
*/

#include <stdio.h>

int main() {
    int m;
    if (scanf("%d", &m) == 1) {
        if (m >= 75) {
            printf("A\n");
        } else if (m >= 60) {
            printf("B\n");
        } else if (m >= 55) {
            printf("C\n");
        } else if (m >= 50) {
            printf("D\n");
        } else {
            printf("E\n");
        }
    }
    return 0;
}
