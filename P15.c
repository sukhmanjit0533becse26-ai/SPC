#include <stdio.h>

int main() {
    int a = 15, b = 42, c = 28, max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);
    return 0;
}
