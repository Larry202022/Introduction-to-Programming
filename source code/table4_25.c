#include <stdio.h>
#include <math.h>

#define Eplison 0.000000001
double Func1(double x)
{
    return pow(x, 5) + 7*x + 1;
}
double Func2(double x)
{
    return 2*pow(x, 11) + 17*pow(x, 5) + 1;
}

double Solve(double F(double x), double a, double b)
{
    double left = a, right = b;
    while (right - left > Eplison)
    {
        double mid = (left+right)/2;
        if (F(left)*F(mid) < 0)
            right = mid;
        else 
            left = mid;
    }
    return (left + right)/2;
}

int main()
{
    double x;
    x = Solve(Func1, -1, 0);
    printf("first Equation, x = %lf\n", x);
    printf("test: %lf\n", Func1(x));
    x = Solve(Func2, -1,0);
    printf("second Equation, x = %lf\n", x);
    printf("test: %lf\n", Func2(x));
    return 1;
}