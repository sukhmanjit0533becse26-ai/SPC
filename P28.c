#include <stdio.h>

int main() {
    int N = 35, a = 0, b = 1, next;
    while (a <= N) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
