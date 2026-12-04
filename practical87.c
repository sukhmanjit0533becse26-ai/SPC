/*
Aim: Factorial of Number using Recursion
Write a recursive function long long factorial(int n) that returns the factorial of n,
where n! = n * (n - 1) * (n - 2) * ... * 1 and 0! = 1.
You may not use loops in the function.
*/

#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) {
        return 1LL;
    }
    return (long long)n * factorial(n - 1);
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%lld\n", factorial(n));
    }
    return 0;
}
