/*
Aim: Spiral Traversal of a Matrix
Write a C program that reads an R x C matrix and prints its elements in spiral order:
start at the top-left corner, move right along the top row, down the right column,
left along the bottom row, up the left column, and repeat inward until every element is printed once.
*/

#include <stdio.h>

int main(void) {
    int R, C;
    if (scanf("%d %d", &R, &C) != 2) {
        return 0;
    }
    int matrix[10][10];
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int top = 0, bottom = R - 1;
    int left = 0, right = C - 1;
    int first = 1;
    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; j++) {
            if (!first) printf(" ");
            printf("%d", matrix[top][j]);
            first = 0;
        }
        top++;
        for (int i = top; i <= bottom; i++) {
            if (!first) printf(" ");
            printf("%d", matrix[i][right]);
            first = 0;
        }
        right--;
        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                if (!first) printf(" ");
                printf("%d", matrix[bottom][j]);
                first = 0;
            }
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                if (!first) printf(" ");
                printf("%d", matrix[i][left]);
                first = 0;
            }
            left++;
        }
    }
    printf("\n");
    return 0;
}
