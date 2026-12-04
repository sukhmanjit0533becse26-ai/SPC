/*
Aim: Zigzag Number Triangle
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows.
Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on,
so row i holds exactly i numbers. The triangle is printed in a zigzag way: odd-numbered rows
are printed in increasing order, and even-numbered rows are printed in decreasing order.
Given N, print the zigzag triangle.
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int current = 1;
    for (int row = 1; row <= n; row++) {
        if (row % 2 == 1) {
            for (int col = 0; col < row; col++) {
                if (col > 0) {
                    printf(" ");
                }
                printf("%d", current + col);
            }
        } else {
            int start = current + row - 1;
            for (int col = 0; col < row; col++) {
                if (col > 0) {
                    printf(" ");
                }
                printf("%d", start - col);
            }
        }
        printf("\n");
        current += row;
    }
    return 0;
}
