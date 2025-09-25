#include <stdio.h>
#include <math.h>
int main()
{

     int a, b;
     float Ephcilon, n;

     printf("Enter the Ephcilon Value: ");
     scanf("%f", &Ephcilon);

     printf("\nEnter the interval a and b: ");
     scanf("%d %d", &a, &b);

     n = log(fabs(b - a) / Ephcilon) / log(2);

     printf("\nNumber of iteration is = %.0f", round(n));

     return 0;
}
