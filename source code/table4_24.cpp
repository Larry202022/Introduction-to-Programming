#include <iostream>
using namespace std;

template <class T>
void Swap(T& a, T& b)
{
    T c = a;
    a = b; b = c;
}

int main()
{
    double x = 89.51345, y = 72.89865;
    Swap(x, y);
    cout << "after swapping : x = " << x << "y = " << y << endl;
    int u = 21, v = 37;
    swap(u, v);
    cout << "after swapping : u = " << u << "v = " << v << endl;
    return 1;
}