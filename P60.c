#include <stdio.h>
#include <string.h>

int main() {
    char s1[50] = "Hello", s2[50] = "World", copy[50];
    int choice = 5;
    printf("1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse\nChoice: %d\n", choice);
    switch (choice) {
        case 1: printf("Length = %lu\n", strlen(s1)); break;
        case 2: strcpy(copy, s1); printf("Copy = %s\n", copy); break;
        case 3: strcat(s1, s2); printf("Concat = %s\n", s1); break;
        case 4: printf("Compare = %d\n", strcmp(s1, s2)); break;
        case 5:
            printf("Reverse = ");
            for (int i = strlen(s1) - 1; i >= 0; i--) printf("%c", s1[i]);
            printf("\n");
            break;
    }
    return 0;
}
