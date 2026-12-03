#include <stdio.h>

struct Employee {
    int id;
    char name[40];
    float salary;
    int ratings[3]; // Array within structure
};

int main() {
    struct Employee emp[5]; // Array of structures
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("Employee %d (id name salary): ", i + 1);
        scanf("%d %39s %f", &emp[i].id, emp[i].name, &emp[i].salary);
        printf("Enter 3 ratings: ");
        for (j = 0; j < 3; j++) {
            scanf("%d", &emp[i].ratings[j]);
        }
    }

    printf("\nEmployees:\n");
    for (i = 0; i < 5; i++) {
        printf("%d | %s | %.2f | Ratings: %d %d %d\n",
               emp[i].id, emp[i].name, emp[i].salary,
               emp[i].ratings[0], emp[i].ratings[1], emp[i].ratings[2]);
    }

    return 0;
}
