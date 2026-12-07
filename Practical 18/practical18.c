#include <stdio.h>

int main() {
    int a = 0, b = 1, next, n = 10, sum = 0;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("\nEven Sum = %d\n", sum);
    for (int i = 1; i <= 6; i++) {
        if (i == 2) continue;
        if (i == 5) break;
        printf("%d ", i);
    }
    goto end;
    printf("Skipped");
end:
    printf("\nExited using goto\n");
    return 0;
}
