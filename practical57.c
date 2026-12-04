/*
Aim: Triangle Classification Using Nested if
Read T test cases. Each test case has three positive integers a, b and c, the sides of a triangle.
For each test case, use nested if statements to:
1. First check whether the sides form a valid triangle (the sum of any two sides must be
greater than the third side).
2. Only if it is valid, decide whether it is Equilateral (all sides equal), Isosceles (exactly two
sides equal) or Scalene (all sides different).
*/

#include <stdio.h>

int main() {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }
    while (T--) {
        int a, b, c;
        if (scanf("%d %d %d", &a, &b, &c) != 3) {
            break;
        }
        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || b == c || a == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
