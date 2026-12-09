#include <stdio.h>

int main() {
    int n, i, j;
    int marks[50], total = 0, max, min;
    float avg;

    /* Part 1: marks array */
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    avg = (float)total / n;
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, avg, max, min);

    /* Part 2: 2D array matrix addition */
    int r, c, A[10][10], B[10][10], sum[10][10];
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            sum[i][j] = A[i][j] + B[i][j];

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d\t", sum[i][j]);
        printf("\n");
    }
    return 0;
}