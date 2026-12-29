#include <stdio.h>
#include <math.h>

double Func(double x)
{
    return pow(x, 9) + x + 1;
}

void Solve(double *x)
{
    const double Epsilon = 0.000000001;
    double left = -1, right = 0;
    while (right - left > Epsilon)
    {
        double mid = (left+right)/2;
        if (Func(left)*Func(mid) < 0)
            right = mid;
        else
            left = mid;
    }
    *x = (left+right)/2;
}

int main()
{
    double x;
    Solve(&x);
    printf("x = %lf\n", x);
    printf("test: %lf\n", Func(x));
    return 1;
}