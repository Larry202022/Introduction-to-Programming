#include <stdio.h>
#include <math.h>

double round(double x);

double round(double x)  
{
    double result;
    if ( x >= 0)
        result = floor(x + 0.5);
    else
        result = -floor(-x + 0.5);
    return result;
}

int main()
{
    double a, y;
    printf("Input a: "); scanf("%lf", &a);
    y = round(a);
    printf("round(a) = %lf\n", y);
    return 1;
}