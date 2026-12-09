#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll no: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Information ---\n");
    printf("%-8s %-20s %-8s\n", "Roll", "Name", "Marks");
    for (i = 0; i < n; i++)
        printf("%-8d %-20s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}