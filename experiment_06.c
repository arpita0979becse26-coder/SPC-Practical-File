/* Experiment 6
   Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
*/
#include <stdio.h>

int main()
{
    int i = 100000;
    float f = 3.5;
    short s = 300;
    long l = 1000000L;
    long long ll = 10000000000LL;
    unsigned int u = 4000000000U;

    printf("Size of char: %zu\n", sizeof(char));
    printf("Size of short: %zu\n", sizeof(short));
    printf("Size of int: %zu\n", sizeof(int));
    printf("Size of long: %zu\n", sizeof(long));
    printf("Size of long long: %zu\n", sizeof(long long));
    printf("Size of float: %zu\n", sizeof(float));
    printf("Size of double: %zu\n", sizeof(double));
    printf("Unsigned int: %u\n", u);

    printf("i / 3 = %d\n", i / 3);
    printf("i / 3.0 = %.2f\n", i / 3.0);
    printf("f * 2 = %.2f\n", f * 2);

    return 0;
}
