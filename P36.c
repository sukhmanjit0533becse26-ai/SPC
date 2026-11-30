#include <stdio.h>

int main() {
    for (int i = 1; i <= 6; i++) {
        if (i == 2) continue;
        if (i == 5) break;
        printf("%d ", i);
    }
    goto end;
    printf("This is skipped");
end:
    printf("\nExited using goto\n");
    return 0;
}
