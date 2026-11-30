#include <stdio.h>
int main() {
    float m1, m2, m3, total, per;
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    total = m1 + m2 + m3;
    per = (total / 300) * 100;
    printf("Total = %.2f\tPercentage = %.2f%%\n", total, per);
    return 0;
}