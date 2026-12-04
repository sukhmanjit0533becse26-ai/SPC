/*
Aim: Sum, Count and Maximum Until Zero
Read integers one at a time until a 0 is entered. The 0 is only a stop signal and is not part of
the data. Using a do-while loop, find the count of numbers entered (excluding 0), their sum,
and the maximum value. If the very first number is 0, there is no data.
*/

#include <stdio.h>

int main() {
    int num;
    int count = 0;
    long long sum = 0;
    int max = 0;
    int first = 1;
    do {
        if (scanf("%d", &num) != 1) {
            break;
        }
        if (num == 0) {
            break;
        }
        if (first) {
            max = num;
            first = 0;
        } else if (num > max) {
            max = num;
        }
        sum += num;
        count++;
    } while (1);

    if (count == 0) {
        printf("No numbers entered\n");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %d\n", max);
    }
    return 0;
}
