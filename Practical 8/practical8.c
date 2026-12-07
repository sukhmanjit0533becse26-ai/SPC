#include <stdio.h>

int main() {
    int a = 15, b = 42, c = 28, max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    char ch = 'A';
    int num = ch;
    float div = (float)7 / 2;
    printf("Max = %d\n", max);
    printf("Char to Int = %d, Float div = %.2f\n", num, div);
    return 0;
}
