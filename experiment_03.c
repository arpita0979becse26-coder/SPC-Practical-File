/* Experiment 3
   Aim: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
*/
#include <stdio.h>

#define PI 3.14159
#define MAX_STUDENTS 50
#define SQUARE(x) ((x) * (x))

int main()
{
float radius = 5.0;
float area;

area = PI * SQUARE(radius);

printf("Maximum students allowed: %d\n", MAX_STUDENTS);
printf("Area of circle with radius %.1f is %.2f\n", radius, area);

// printf("This line is commented out and will not execute.\n");
/* printf("This block is also ignored by the compiler.\n"); */

printf("Comments do not appear in the output.\n");
return 0;

}
