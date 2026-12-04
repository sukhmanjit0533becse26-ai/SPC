/*
Aim: Concentric Number Square Pattern
A mathematical visualization system needs to display a square pattern consisting of multiple
concentric layers of numbers.
Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) x (2N - 1).
The pattern must satisfy the following conditions:
- The outermost layer must contain the number N.
- Each inner layer must contain a number one less than the surrounding layer.
- The center must contain the number 1.
- The pattern must be symmetrical horizontally and vertically.
- Numbers in each row must be separated by exactly one space. No leading or trailing spaces are permitted.
*/

#include <stdio.h>

int min_val(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;
            int min_dist = min_val(min_val(top, bottom), min_val(left, right));
            int value = n - min_dist;
            printf("%d", value);
            if (j < size - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
