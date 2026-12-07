#include <stdio.h>

int main() {
    short a = 10;
    long b = 1000;
    unsigned int c = 50;
    printf("int: %lu, float: %lu, char: %lu, double: %lu\n",
           sizeof(int), sizeof(float), sizeof(char), sizeof(double));
    printf("short: %lu, long: %lu, unsigned: %lu\n",
           sizeof(a), sizeof(b), sizeof(c));
    printf("Sum = %ld\n", a + b + c);
    return 0;
}
