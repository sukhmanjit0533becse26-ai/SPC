/*
Aim: Remove Duplicates from a Sorted Array
You are given a sorted array of N integers (non-decreasing order). Write a C program that
removes the duplicate elements in the same array and prints the count of unique elements
followed by the unique elements.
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
    int j = 0;
    for (int i = 1; i < n; i++) {
        if (arr[j] != arr[i]) {
            j++;
            arr[j] = arr[i];
        }
    }
    int k = j + 1;
    printf("%d\n", k);
    for (int i = 0; i < k; i++) {
        printf("%d", arr[i]);
        if (i < k - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
