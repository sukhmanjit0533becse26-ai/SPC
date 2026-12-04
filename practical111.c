/*
Aim: Given 2 angles of a triangle, find the 3rd angle
Write a C Program to input two angles from user and find third angle of the triangle.
Input Format: Each test case contains 2 integers denoting the 2 angles of triangle.
Output Format: Print the 3rd angle of triangle.
*/

#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    int third_angle = 180 - (a + b);
    printf("%d\n", third_angle);
    return 0;
}
