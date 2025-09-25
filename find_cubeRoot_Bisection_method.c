#include <stdio.h>
#include <math.h>

float function(float X, float N)
{
     float f = (X * X * X) - N;
     return f;
}
int main()
{
     float N, mid_p, a, b, Ephcilon;
     int n;
     printf("Enter the value of N: ");
     scanf("%f ", &N);
     printf("\nEnter the exact value of Ephcilon: ");
     scanf("%f", &Ephcilon);

     if (N >= 1)
     {
          a = 0;
          b = N;
     }

     else if (N > 0 && N < 1)
     {
          a = 0;
          b = 1;
     }

     else
     {
          a = N;
          b = 0;
     }

          return 0;
}