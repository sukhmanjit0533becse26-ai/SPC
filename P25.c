#include <stdio.h>

int main() {
    int n = 45892, count = 0;
    while (n != 0) {
        n = n / 10;
        count++;
    }
    printf("Total digits = %d\n", count);
    return 0;
}
