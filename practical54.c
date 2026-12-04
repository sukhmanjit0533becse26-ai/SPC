/*
Aim: Student Grade Using else-if Ladder
Read the number of students N and their marks. For each student, use an else-if ladder to
assign a grade:
- 90 to 100: A+
- 80 to 89: A
- 70 to 79: B
- 60 to 69: C
- 40 to 59: D
- below 40: F
At the end, print how many students got grade A+.
*/

#include <stdio.h>

int main() {
    int N, marks, count = 0;
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    while (N--) {
        if (scanf("%d", &marks) != 1) {
            break;
        }
        if (marks >= 90) {
            printf("%d -> A+\n", marks);
            count++;
        } else if (marks >= 80) {
            printf("%d -> A\n", marks);
        } else if (marks >= 70) {
            printf("%d -> B\n", marks);
        } else if (marks >= 60) {
            printf("%d -> C\n", marks);
        } else if (marks >= 40) {
            printf("%d -> D\n", marks);
        } else {
            printf("%d -> F\n", marks);
        }
    }
    printf("A+ Count = %d\n", count);
    return 0;
}
