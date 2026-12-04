/*
Aim: Strong Number Check
A Strong number equals the sum of the factorials of its digits.
Write two functions:
- int factorial(int d), which returns d!
- int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number ("Strong" or "Not Strong").
*/

#include <stdio.h>

int factorial(int d) {
    int fact = 1;
    for (int i = 1; i <= d; i++) {
        fact *= i;
    }
    return fact;
}

int isStrong(int n) {
    int sum = 0;
    int temp = n;
    while (temp > 0) {
        sum += factorial(temp % 10);
        temp /= 10;
    }
    return sum == n;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (isStrong(n)) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }
    return 0;
}
