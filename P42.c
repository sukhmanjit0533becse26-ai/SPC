#include <stdio.h>

int g = 50;

void countCalls() {
    static int count = 0;
    count++;
    printf("Count = %d\n", count);
}

int main() {
    extern int g;
    printf("Extern = %d\n", g);
    countCalls();
    countCalls();
    return 0;
}
