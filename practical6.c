#include <stdio.h>

int main() {
    short s = 10;
    unsigned int u = 25;
    long l = 100000;
    double d = 12.5;
    char c = 'C';

    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of short: %zu bytes\n", sizeof(short));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of long: %zu bytes\n", sizeof(long));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));

    printf("\ns + 5 = %d\n", s + 5);
    printf("u + 10 = %u\n", u + 10);
    printf("l * 2 = %ld\n", l * 2);
    printf("d / 2 = %.2f\n", d / 2);
    printf("c (%c) ASCII = %d\n", c, c);

    return 0;
}
