#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int sal[2];
};

int main() {
    struct Employee e[2] = {
        {1, "Aman", {30000, 32000}},
        {2, "Simran", {35000, 36000}}
    };
    for (int i = 0; i < 2; i++) {
        int total = e[i].sal[0] + e[i].sal[1];
        printf("ID: %d, Name: %s, 2-Month Total: %d\n", e[i].id, e[i].name, total);
    }
    return 0;
}
