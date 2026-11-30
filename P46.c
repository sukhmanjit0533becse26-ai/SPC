#include <stdio.h>

int main() {
    int arr[] = {1, 2, 1, 3, 2, 1}, visited[6] = {0};
    for (int i = 0; i < 6; i++) {
        if (visited[i] == 1) continue;
        int count = 1;
        for (int j = i + 1; j < 6; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d occurs %d times\n", arr[i], count);
    }
    return 0;
}
