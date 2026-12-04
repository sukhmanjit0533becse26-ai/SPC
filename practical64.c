/*
Aim: Even/Odd and Divisible by 5 Using Ternary Operator
Read an integer n. Without using if-else, use the conditional operator ?: to print whether n is
Even or Odd. Then, using the logical AND operator with the ternary operator, print whether
n is divisible by both 2 and 5.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    (n % 2 == 0) ? printf("Even\n") : printf("Odd\n");
    (n % 2 == 0 && n % 5 == 0) ? printf("Divisible by 2 and 5\n") : printf("Not divisible by both\n");
    return 0;
}
