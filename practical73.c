/*
Aim: Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without
using a second array), and prints the reversed array.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int j = 0;
    for (int i = n - 1; i >= 0; i--) {
        b[j] = a[i];
        j++;
    }
    for (int i = 0; i < n; i++) {
        printf("%d", b[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
