#include <stdio.h>

int main() {
    int r, c, i, j, mat[10][10];

    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    printf("Transpose:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%4d", mat[j][i]);
        }
        printf("\n");
    }

    return 0;
}
