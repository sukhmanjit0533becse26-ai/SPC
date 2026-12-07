#include <stdio.h>

int main() {
    int marks[5] = {80, 65, 92, 74, 89};
    int sum = 0, max = marks[0], min = marks[0];
    for (int i = 0; i < 5; i++) {
        sum += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total=%d Avg=%.2f Max=%d Min=%d\n", sum, sum / 5.0, max, min);

    int a[2][2] = {{1, 2}, {3, 4}}, b[2][2] = {{5, 6}, {7, 8}};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}
