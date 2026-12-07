#include <stdio.h>

int main() {
    int n = 4589, count = 0, rev = 0;
    while (n != 0) {
        rev = rev * 10 + (n % 10);
        n = n / 10;
        count++;
    }
    printf("Digits = %d\n", count);
    printf("Reverse = %d\n", rev);
    return 0;
}
