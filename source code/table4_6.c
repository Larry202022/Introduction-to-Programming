#include <stdio.h>
#include <math.h>

void Round(double *x, int n);
void Round(double *x, int n)
{
    double scale = pow(10, n), y = *x;
    y *= scale;
    if (y >= 0)
        *x = floor(y + 0.5)/scale;
    else
        *x = -floor(-y + 0.5)/scale;
}

int main()
{
    double a = -2.71828;
    printf("a(old) = %lf\n", a);
    Round(&a, 1);
    printf("a (rounded) = %lf\n", a);
    return 1;
}