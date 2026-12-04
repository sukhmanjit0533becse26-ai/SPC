/*
Aim: Right-Angled Number Triangle
Read an integer N and use nested for loops to print a right-angled triangle of N rows, where
row i contains the numbers 1 to i separated by single spaces. After the pattern, print how
many numbers were printed in total.
*/

#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    int total_count = 0;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            if (j == 1) {
                printf("%d", j);
            } else {
                printf(" %d", j);
            }
            total_count++;
        }
        printf("\n");
    }
    printf("Total = %d\n", total_count);
    return 0;
}
