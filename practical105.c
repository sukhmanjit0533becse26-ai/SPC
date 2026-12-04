/*
Aim: Reverse and Original number are equal or not?
Write a program to reverse a 4 digit number and compare it to the original number.
Output Format:
For each input case, compare reverse and original number and print "Equal" if they are equal
and "Not Equal" otherwise.
*/

#include <stdio.h>

int main() {
    int n, original, rev = 0, rem;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    original = n;
    while (n > 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    if (rev == original) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }
    return 0;
}
