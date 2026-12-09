#include <stdio.h> #include <math.h>

int main() {

double u, a, t, V; double S; double b, c, T; double p, H;
printf("--- (i) V = u + at ---\n"); printf("Enter u, a, t: "); scanf("%lf %lf %lf", &u, &a, &t); V = u + (a * t);
printf("V = %.2lf\n\n", V);

printf("--- (ii) S = ut + (1/2)at^2 ---\n"); printf("Enter u, a, t: ");
scanf("%lf %lf %lf", &u, &a, &t); S = (u * t) + (0.5 * a * t * t); printf("S = %.2lf\n\n", S);

printf("--- (iii) T = 2*a + sqrt(b) + 9c ---\n"); printf("Enter a, b, c: ");
scanf("%lf %lf %lf", &a, &b, &c); T = (2 * a) + sqrt(b) + (9 * c); printf("T = %.2lf\n\n", T);

printf("--- (iv) H = sqrt(b^2 + p^2) ---\n");
 
printf("Enter b, p: ");
scanf("%lf %lf", &b, &p);
H = sqrt((b * b) + (p * p));
printf("H = %.2lf\n", H);

return 0;
}
