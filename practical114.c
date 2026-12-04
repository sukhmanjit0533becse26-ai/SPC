/*
Aim: Form a 4 digit number
Write a program that reads in 4 single digits and converts them into a single decimal integer.
Input: Input will contain 4 single digits separated by spaces.
Output: For each input case, convert the single digits into a single decimal integer.
*/

#include <stdio.h>

int main() {
    int a, b, c, d;
    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) {
        return 0;
    }
    printf("%d%d%d%d\n", a, b, c, d);
    return 0;
}
