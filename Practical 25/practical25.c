#include <stdio.h>

int main() {
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}}, t[3][2];
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            t[j][i] = m[i][j];
    for (int i = 0; i < 3; i++)
        printf("%d %d\n", t[i][0], t[i][1]);
    return 0;
}
