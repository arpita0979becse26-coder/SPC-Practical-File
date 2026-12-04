/* Experiment 7
   Aim: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
*/
#include <stdio.h>

int main()
{
    int a = 12, b = 5, c, p = 10;

    printf("arithmatic\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("relational\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a < b = %d\n", a < b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);

    printf("logical\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));

    printf("assignment\n");
    c = a;
    c += 3;
    printf("c after c += 3 = %d\n", c);
    c -= 2;
    printf("c after c -= 2 = %d\n", c);
    c *= 2;
    printf("c after c *= 2 = %d\n", c);
    c /= 4;
    printf("c after c /= 4 = %d\n", c);
    c %= 5;
    printf("c after c %%= 5 = %d\n", c);

    printf("post/pre-increment/decrement\n");
    printf("p++ = %d\n", p++);
    printf("p after p++ = %d\n", p);
    printf("++p = %d\n", ++p);
    printf("p-- = %d\n", p--);
    printf("--p = %d\n", --p);
    
    printf("bitwise\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
