/*
Aim: Print an X-Shaped Star Pattern
Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*).
The pattern must follow these rules:
- The pattern contains exactly N rows.
- Print an asterisk (*) at positions belonging to either diagonal of an N x N grid.
- The first and last rows must contain two asterisks, one at each end.
- The middle row must contain exactly one asterisk at the center.
- All other positions must contain spaces. Do not print trailing spaces after the last asterisk in any row.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        int last = (i <= n / 2 + 1) ? (n - i + 1) : i;
        for (int j = 1; j <= last; j++) {
            if (i == j || i + j == n + 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
