#include <stdio.h>

// 1. Hàm sẽ được truyền vào
double BinhPhuong(double x) { return x * x; }

// 2. Hàm nhận tham số là hàm
double Tinh(double (*f)(double), double x) { return f(x); }

int main(void)
{
    // 3. Truyền tên hàm, không có ()
    double kq = Tinh(BinhPhuong, 5);
    printf("kq = %.0f\n", kq);
    return 0;
}