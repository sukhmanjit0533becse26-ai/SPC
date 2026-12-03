#include <stdio.h>

#define PI 3.14
#define MSG "C Macros and Preprocessor"

int main() {
    float r = 4.0;
    float area = PI * r * r;

    // Comments are ignored by the compiler
    printf("%s\n", MSG);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
