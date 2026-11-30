#include <stdio.h>

int main() {
    int n = 5, i = 1, fact = 1, oddSum = 0;
    while (i <= n) {
        fact = fact * i;
        if (i % 2 != 0) oddSum = oddSum + i;
        i++;
    }
    printf("Factorial = %d, Odd Sum = %d\n", fact, oddSum);
    return 0;
}
