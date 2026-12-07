#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int sal[2];
};

int main() {
    struct Employee e[5] = {
        {1, "Aman", {30000, 32000}}, {2, "Simran", {35000, 36000}},
        {3, "Rohan", {28000, 29000}}, {4, "Karan", {34000, 35000}},
        {5, "Neha", {31000, 32000}}
    };
    for (int i = 0; i < 5; i++) {
        int total = e[i].sal[0] + e[i].sal[1];
        printf("ID: %d, Name: %s, Total Salary: %d\n", e[i].id, e[i].name, total);
    }
    return 0;
}
