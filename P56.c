#include <stdio.h>

struct Complex {
    float real, imag;
};

struct Complex multiply(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real * b.real - a.imag * b.imag;
    res.imag = a.real * b.imag + a.imag * b.real;
    return res;
}

int main() {
    struct Complex c1 = {2.0, 3.0}, c2 = {1.0, 2.0}, prod;
    prod = multiply(c1, c2);
    printf("Product = %.1f + %.1fi\n", prod.real, prod.imag);
    return 0;
}
