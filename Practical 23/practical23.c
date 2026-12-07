#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 9, 2};
    printf("Duplicates: ");
    for (int i = 0; i < 6; i++) {
        for (int j = i + 1; j < 6; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}
