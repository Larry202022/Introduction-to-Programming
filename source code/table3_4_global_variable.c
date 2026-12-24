#include <stdio.h>
int dX = 7;
int main()  {
    printf(" dX(global) = %d\n", dX);
    // sub block
    {
        int dX = 9;
        printf(" dX(sub block) = %d\n", dX);
    }
    printf(" dX(globla) is unchanged = %d\n", dX);
    return 1;
}