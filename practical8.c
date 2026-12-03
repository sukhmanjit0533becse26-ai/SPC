#include <stdio.h>

int main() {
    int a, b, c, max;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest = %d\n", max);

    int i = 65;
    float f = 7.8;
    char ch = 'D';

    printf("int to float: %.2f\n", (float)i);
    printf("int to char : %c\n", (char)i);
    printf("float to int: %d\n", (int)f);
    printf("char to int : %d\n", (int)ch);

    return 0;
}
