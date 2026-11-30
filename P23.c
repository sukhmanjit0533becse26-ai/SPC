#include <stdio.h>

int main() {
    int n = 153, temp, rem, sum = 0;
    for (temp = n; temp > 0; temp = temp / 10) {
        rem = temp % 10;
        sum = sum + (rem * rem * rem);
    }
    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
