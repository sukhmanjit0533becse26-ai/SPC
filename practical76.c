/*
Aim: Sum and Average of Array Elements
Write a C program that reads N integers into an array and prints the sum of all elements and
their average.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int arr[n];
    int sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    float average = (float)sum / n;
    printf("%d\n", sum);
    printf("%.2f\n", average);
    return 0;
}
