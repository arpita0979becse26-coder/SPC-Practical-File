/* Experiment 5
   Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
*/
#include <stdio.h>

#define TAX_RATE 0.18

int globalCount = 0;

int main()
{
    int age = 20;
    float cgpa = 8.5;
    char grade = 'A';
    const int MAX_MARKS = 100;

    globalCount++;

    printf("Age: %d\n", age);
    printf("CGPA: %.2f\n", cgpa);
    printf("Grade: %c\n", grade);
    printf("Max marks: %d\n", MAX_MARKS);
    printf("Tax rate: %.2f\n", TAX_RATE);
    printf("Global count: %d\n", globalCount);

    {
        int age = 25;
        printf("Inner block age: %d\n", age);
    }

    printf("Outer block age: %d\n", age);
    return 0;
}
