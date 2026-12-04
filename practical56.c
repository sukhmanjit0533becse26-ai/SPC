/*
Aim: Pass or Fail for N Students
Read the number of students N and then the marks of each student. Using a for loop with an
if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At
the end, print how many students passed and how many failed.
*/

#include <stdio.h>

int main() {
    int a, b, passed = 0, failed = 0;
    if (scanf("%d", &a) != 1) {
        return 0;
    }
    for (int i = 1; i <= a; i++) {
        if (scanf("%d", &b) != 1) {
            break;
        }
        if (b >= 40) {
            printf("Student %d: PASS\n", i);
            passed++;
        } else {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }
    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);
    return 0;
}
