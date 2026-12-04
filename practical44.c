/*
Aim: Set, Clear and Toggle the Kth Bit
Write a C program that reads an integer N and a bit position K (counted from 0 at the
rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K
cleared to 0, and N with bit K toggled.
*/

#include <stdio.h>

int main() {
    int n, k;
    if (scanf("%d %d", &n, &k) != 2) {
        return 0;
    }
    int mask = 1 << k;
    int set_val = n | mask;
    int clear_val = n & (~mask);
    int toggle_val = n ^ mask;
    printf("Set: %d\n", set_val);
    printf("Clear: %d\n", clear_val);
    printf("Toggle: %d\n", toggle_val);
    return 0;
}
