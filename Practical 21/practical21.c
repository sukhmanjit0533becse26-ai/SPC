#include <stdio.h>

int g = 50;

void countCalls() {
    static int count = 0;
    count++;
    printf("Static Count = %d\n", count);
}

int main() {
    auto int a = 15;
    register int b = 25;
    extern int g;
    printf("Auto = %d, Register = %d, Extern = %d\n", a, b, g);
    countCalls();
    countCalls();
    return 0;
}
