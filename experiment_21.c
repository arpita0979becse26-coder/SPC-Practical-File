/* Experiment 21
   Aim: Experiment with auto, static, register, and extern variables.
*/
#include <stdio.h>
int shared = 100;
extern int shared;
void counter(void)
{
    static int count = 0;
    auto int local = 0;
    register int step = 1;
    local = local + step;
    count = count + step;
    printf("Call: auto local = %d, static count = %d\n", local, count);
}
int main()
{
    int i;
    for (i = 1; i <= 3; i++)
        counter();
    printf("extern (global) shared = %d\n", shared);
    return 0;
}
