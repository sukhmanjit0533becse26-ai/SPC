/*
Aim: Pythagorean Triplet Counter
Three positive integers (a, b, c) form a Pythagorean triplet if a < b < c and a^2 + b^2 = c^2.
For example, (3, 4, 5) is a Pythagorean triplet because 9 + 16 = 25.
Given an integer N, count how many Pythagorean triplets exist in which all three numbers
are less than or equal to N. Each triplet must be counted only once.
*/

#include <stdio.h>

int main() {
    int n, count = 0;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    for (int a = 1; a <= n; a++) {
        for (int b = a + 1; b <= n; b++) {
            for (int c = b + 1; c <= n; c++) {
                if (a * a + b * b == c * c) {
                    count++;
                }
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
