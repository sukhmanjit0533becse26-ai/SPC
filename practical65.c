/*
Aim: Digital Root Using do-while Loop
The digital root of a number is found by repeatedly adding its digits until a single-digit
number remains. Read a non-negative integer n and use a do-while loop to compute the
digital root. Also print how many rounds of digit-summing were performed. If n is already a
single digit, at least one round is still performed (because a do-while loop runs at least once).
*/

#include <stdio.h>

int main() {
    unsigned long long n;
    if (scanf("%llu", &n) != 1) {
        return 0;
    }
    int rounds = 0;
    do {
        unsigned long long sum = 0;
        if (n == 0) {
            sum = 0;
        } else {
            while (n > 0) {
                sum += n % 10;
                n /= 10;
            }
        }
        n = sum;
        rounds++;
    } while (n >= 10);

    printf("Digital Root = %llu\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
