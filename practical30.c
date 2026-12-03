#include <stdio.h>
#include <string.h>

int main() {
    int choice, i, len;
    char s1[100], s2[100], temp;

    do {
        printf("\n1. strlen  2. strcat  3. strcpy  4. strcmp  5. reverse  0. exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter string: ");
                scanf("%99s", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                strcat(s1, s2);
                printf("Result = %s\n", s1);
                break;
            case 3:
                printf("Enter source string: ");
                scanf("%99s", s1);
                strcpy(s2, s1);
                printf("Copied = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                printf("Compare result = %d\n", strcmp(s1, s2));
                break;
            case 5:
                printf("Enter string: ");
                scanf("%99s", s1);
                len = strlen(s1);
                for (i = 0; i < len / 2; i++) {
                    temp = s1[i];
                    s1[i] = s1[len - 1 - i];
                    s1[len - 1 - i] = temp;
                }
                printf("Reversed = %s\n", s1);
                break;
        }
    } while (choice != 0);

    return 0;
}
