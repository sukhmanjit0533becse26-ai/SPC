/*
Aim: Consecutive Sum Splits
Some numbers can be written as a sum of two or more consecutive positive integers.
For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.
Given an integer N, print every way of writing N as a sum of two or more consecutive positive
integers (in increasing order, separated by a single space, ordered by their first number),
and then print the total number of ways on the last line. If there is no way, print only 0.
*/

#include <stdio.h>

int main() {
    int n, count = 0;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int start = 1; start <= n / 2; start++) {
        int sum = 0;
        for (int curr = start; sum < n; curr++) {
            sum += curr;
            if (sum == n) {
                for (int k = start; k <= curr; k++) {
                    printf("%d%s", k, (k == curr) ? "" : " ");
                }
                printf("\n");
                count++;
                break;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
