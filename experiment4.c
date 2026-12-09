#include <stdio.h>

#define COLLEGE_CODE 101
int globalValue = 100;
int main(void)
{
int age = 20;
float percentage = 85.50f; char grade = 'A';
const int MAX_MARKS = 100; printf("Global value : %d\n", globalValue);
printf("College code : %d\n", COLLEGE_CODE);
printf("Age	: %d\n", age); printf("Percentage		: %.2f\n", percentage); printf("Grade		: %c\n", grade);
printf("Maximum marks : %d\n", MAX_MARKS);


{
int blockValue = 50;
printf("Block value  : %d\n", blockValue);
}


int student_count = 30;
float average_marks = 78.25f;

printf("Student count : %d\n", student_count);
 
printf("Average marks : %.2f\n", average_marks);

return 0;
}
