#include <stdio.h>

int main() {
    int n, i;
    float marks[50], sum = 0, high, low;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    high = low = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }

    printf("Total = %.2f, Avg = %.2f, High = %.2f, Low = %.2f\n",
           sum, sum / n, high, low);

    // 2D matrix addition
    int r, c, j, a[10][10], b[10][10];
    printf("\nEnter rows and cols: ");
    scanf("%d %d", &r, &c);

    printf("Enter Matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter Matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("Matrix Sum:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%4d", a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
