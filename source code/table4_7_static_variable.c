#include <stdio.h>

double Accumulator(double number)
{
    // khai bao cac bien tinh
    static double sum = 0;
    sum += number;
    return sum;
}

int main()
{
    double result;
    Accumulator(5);
    Accumulator(2.25);
    Accumulator(3.75);
    Accumulator(7.5);
    result = Accumulator(0);
    printf("result = %lf\n", result);
    return 1;
}