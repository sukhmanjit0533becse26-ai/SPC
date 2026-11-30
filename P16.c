#include <stdio.h>

int main() {
    char ch = 'A';
    int x = ch + 5;          // Implicit conversion
    float div = (float)7 / 2; // Explicit type casting
    printf("Implicit (char + 5) = %d\n", x);
    printf("Explicit (float)7/2 = %.2f\n", div);
    return 0;
}
