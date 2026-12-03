#include <stdio.h>

int factorial(int n) {
    int f = 1, i;
    for (i = 1; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i < n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num, a, b;

    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial = %d\n", factorial(num));
    printf("Is Prime? %s\n", isPrime(num) ? "Yes" : "No");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: %d %d\n", a, b);

    return 0;
}
