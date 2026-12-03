#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, c, i;
    printf("First 10 Fibonacci: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, evenSum);

    // (c) break, continue, goto
    printf("Loop control demo:\n");
    for (i = 1; i <= 8; i++) {
        if (i == 2) continue;
        if (i == 4) goto skip_print;
        if (i == 7) break;
        printf("%d ", i);
    skip_print:
        ;
    }
    printf("\n");

    return 0;
}
