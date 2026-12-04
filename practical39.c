/*
Aim: Hollow Diamond Using Numbers
A pattern generator must display a hollow diamond using digits instead of stars.
Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.
Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:
- The top and bottom rows contain only the digit 1.
- The upper half increases the boundary digit from 1 to N.
- The lower half decreases the boundary digit from N - 1 to 1.
- Only the two boundary positions of each row contain digits. All other positions must contain the character 0.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int size = 2 * n - 1;
    int mid = n - 1;
    for (int r = 0; r < size; r++) {
        int dist = abs(r - mid);
        int digit = n - dist;
        int left = dist;
        int right = size - 1 - dist;
        for (int c = 0; c < size; c++) {
            if (c == left || c == right) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}
