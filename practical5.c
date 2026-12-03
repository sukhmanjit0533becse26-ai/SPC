#include <stdio.h>

int g = 10; // Global variable

void showScope() {
    int x = 20; // Local variable
    printf("In function: g = %d, x = %d\n", g, x);
}

int main() {
    const int MAX = 100;
    int a = 5;
    float f = 3.5;
    char ch = 'A';

    printf("a = %d, f = %.2f, ch = %c, MAX = %d\n", a, f, ch, MAX);
    showScope();

    {
        int a = 50; // Inner block variable
        printf("In inner block: a = %d\n", a);
    }
    printf("Back in main: a = %d\n", a);

    return 0;
}
