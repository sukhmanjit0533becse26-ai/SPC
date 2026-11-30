#include <stdio.h>

int main() {
    int n = 10, i = 1, sum = 0;
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
