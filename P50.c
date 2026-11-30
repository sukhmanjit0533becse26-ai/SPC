#include <stdio.h>

int main() {
    int a[2][2] = {{1, 5}, {5, 2}}, isSym = 1;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            if (a[i][j] != a[j][i]) isSym = 0;
    if (isSym) printf("Symmetric Matrix\n");
    else printf("Not Symmetric\n");
    return 0;
}
