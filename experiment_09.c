/* Experiment 9
   Aim: Write a program to evaluate each of the following equations. (i) V = u + at. (ii) S = ut + 1/2at^2 (iii) T = 2*a + √b + 9c (iv) H = √(b^2 + p^2)
*/
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * pow(t, 2);
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);

    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    printf("Enter b, p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(pow(b, 2) + pow(p, 2));
    printf("H = %.2f\n", H);

    return 0;
}
