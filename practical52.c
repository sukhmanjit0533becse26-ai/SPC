/*
Aim: 8-bit Binary using Shift Operators
Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary
representation, including leading zeros. Use the right shift (>>) and bitwise AND (&)
operators.
*/

#include <stdio.h>

int main() {
    int N;
    if (scanf("%d", &N) == 1) {
        for (int i = 7; i >= 0; i--) {
            printf("%d", (N >> i) & 1);
        }
        printf("\n");
    }
    return 0;
}
