/* Experiment 4
   Aim: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
*/
#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Total: %.2f\n", m1 + m2 + m3);
    printf("Average: %.2f\n", (m1 + m2 + m3) / 3);

    return 0;
}
