#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i < n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void printPrimes(int start, int end) {
    int i;
    printf("Primes between %d and %d: ", start, end);
    for (i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    int a, b;
    printf("Enter start and end: ");
    scanf("%d %d", &a, &b);
    printPrimes(a, b);
    return 0;
}
