#include <stdio.h>

int main() {
    short a = 10;
    long b = 1000;
    unsigned int c = 50;
    printf("short: %lu, long: %lu, unsigned: %lu\n", sizeof(a), sizeof(b), sizeof(c));
    printf("Sum = %ld\n", a + b + c);
    return 0;
}
