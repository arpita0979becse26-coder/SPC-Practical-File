/* Experiment 18
   Aim: Write programs for (a) printing the first 10 Fibonacci numbers, (b) finding the sum of even numbers till N, and (c) using break, continue and goto in a loop.
*/
#include <stdio.h>
int main()
{
    int i, n, sum = 0, a = 0, b = 1, next;
    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");
    /* (b) Sum of even numbers till N */
    printf("(b) Enter the value of N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
            continue;
        sum = sum + i;
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", n, sum);
    /* (c) break, continue and goto in loops */
    printf("(c) Using break and continue (skip 3, stop at 8):\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }
    printf("\n\n");
    printf("(c) Using goto:\n");
    i = 1;
repeat:
    if (i <= 5)
    {
        printf("goto count: %d\n", i);
        i++;
        goto repeat;
    }
    return 0;
}
