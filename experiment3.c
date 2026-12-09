#include <stdio.h> int main()
{
char name[50]; int age;
float maths, science, english; float total, percentage;

printf("Enter your name: "); scanf(" %49[^\n]", name);

printf("Enter your age: "); scanf("%d", &age);

printf("Enter marks in Mathematics: "); scanf("%f", &maths);

printf("Enter marks in Science: "); scanf("%f", &science);

printf("Enter marks in English: "); scanf("%f", &english);

total = maths + science + english; percentage = total / 3.0f;

printf("\n========== STUDENT DETAILS ==========\n");
printf("Name            : %s\n", name);
printf("%-15s : %d years\n", "Age", age); printf("%-15s : %.2f\n", "Mathematics", maths); printf("%-15s : %.2f\n", "Science", science);
 
printf("%-15s : %.2f\n", "English", english); printf("%-15s : %.2f\n", "Total", total);
printf("%-15s : %.2f%%\n", "Percentage", percentage); printf("=====================================\n");

return 0;
}
