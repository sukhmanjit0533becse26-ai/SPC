#include <stdio.h>

int main() {
    int rows = 4;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    printf("\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) printf("  ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
