/* Experiment 22
   Aim: Create a program to store marks of students in an array, calculate total, average, and find highest and lowest marks. Also implement a 2D array for matrix addition.
*/
#include <stdio.h>
int main()
{
    int marks[50], n, i, total = 0, high, low;
    float avg;
    int A[2][2], B[2][2], C[2][2];
    int r, c;
    printf("Enter number of students (max 50): ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    high = marks[0];
    low = marks[0];
    for (i = 0; i < n; i++)
    {
        total = total + marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }
    avg = (float)total / n;
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n\n", low);
    printf("Enter 2x2 matrix A:\n");
    for (r = 0; r < 2; r++)
    {
        for (c = 0; c < 2; c++)
            scanf("%d", &A[r][c]);
    }
    printf("Enter 2x2 matrix B:\n");
    for (r = 0; r < 2; r++)
    {
        for (c = 0; c < 2; c++)
            scanf("%d", &B[r][c]);
    }
    for (r = 0; r < 2; r++)
    {
        for (c = 0; c < 2; c++)
            C[r][c] = A[r][c] + B[r][c];
    }
    printf("Sum matrix:\n");
    for (r = 0; r < 2; r++)
    {
        for (c = 0; c < 2; c++)
            printf("%4d", C[r][c]);
        printf("\n");
    }
    return 0;
}
