/*
Aim: Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct
element. If no such element exists (all elements are equal), print -1.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int first = -100000;
    int second = -100000;
    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }
    if (second == -100000) {
        printf("-1\n");
    } else {
        printf("%d\n", second);
    }
    return 0;
}
