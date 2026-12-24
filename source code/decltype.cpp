#include <stdio.h>
int main()  {
    // double x = -3.1416;
    // decltype(x) y; // bien y co kieu double nhu bien x
    // y = x / 2;
    // printf("Pi / 2 is about%f\n", y);

    float x = 321.45F, y = 321.35F;
    decltype(x) z = x * y;
    decltype((x)) u = x;
    decltype(y)& w = y;
    decltype(w) v = z;
    u = 11.375;
    w = 8.125;
    v = 195.425;
    printf("%f\n", u);
    printf("%f\n", w);
    printf("%f\n", v);
    printf("%f\n", x);
    printf("%f\n", y);
    printf("%f\n", z);
    return 1;
}