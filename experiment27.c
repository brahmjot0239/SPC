#include <stdio.h>

struct Employee {
    int id;
    char name[50];          /* array within structure */
    float salary[3];        /* array within structure: last 3 months' salary */
};

int main() {
    struct Employee emp[5]; /* array of structure */
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Enter salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salaries: ", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf("%.2f ", emp[i].salary[j]);
        printf("\n");
    }
    return 0;
}