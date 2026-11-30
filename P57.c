#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float salary;
};

int main() {
    struct Employee e[5] = {
        {1, "Aman", 30000}, {2, "Simran", 32000},
        {3, "Rohan", 28000}, {4, "Karan", 35000}, {5, "Neha", 31000}
    };
    for (int i = 0; i < 5; i++)
        printf("ID: %d, Name: %s, Salary: %.0f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}
