#include <stdio.h>

struct Student {
    int roll;
    char name[20];
};

int main() {
    struct Student s[2] = {{101, "Harman"}, {102, "Jaspreet"}};
    for (int i = 0; i < 2; i++) {
        printf("Roll: %d, Name: %s\n", s[i].roll, s[i].name);
    }
    return 0;
}
