/*
Aim: Print a Continuous Number Triangle Pattern
Write a C program that accepts an integer N and prints a triangular number pattern using
consecutive natural numbers starting from 1.
The pattern must follow these rules:
- The pattern contains exactly N rows.
- The first row contains one number, the second row contains two numbers, the third row contains three numbers, and so on.
- Numbers must be printed in increasing order, continuing from the previous row.
- Numbers must be printed without spaces between them. Each row must appear on a new line.
*/

#include <stdio.h>

int main() {
    int n, current = 1;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", current);
            current++;
        }
        printf("\n");
    }
    return 0;
}
