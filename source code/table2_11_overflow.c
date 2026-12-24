#include <stdio.h>

int main()  {
    short x = 400, y = 500, z;
    float floatMin, floatMax; 
    double doubleMin, doubleMax;
    z = x * y;
    printf("z = %d\n", z);
    floatMin = 1.401298E-45F;
    floatMax = 3.40282E+38F;
    printf("floatMin = %e\n", floatMin);
    printf("floatMax = %e\n", floatMax);

    floatMin *= 0.9F; printf("\n");
    printf("floatMin * 0.9 = %e\n", floatMin);
    floatMax += 10; printf("\n");
    printf("floatMax + 10 = %e\n", floatMax);
    floatMin /= 2; printf("\n");
    printf("floatMin / 2 = %e\n", floatMin);
    floatMax *= 2; printf("\n");
    printf("floatMax * 2 = %e\n", floatMax);
    printf("==========================\n");

    doubleMin = 4.94066E-324;
    doubleMax = 1.79769E+308;
    printf("doubleMin = %e\n", doubleMin);
    printf("doubleMax = %e\n", doubleMax);

    doubleMin *= 0.9F; printf("\n");
    printf("doubleMin * 0.9 = %e\n", doubleMin);
    doubleMax += 10; printf("\n");
    printf("doubleMax + 10 = %e\n", doubleMax);
    doubleMin /= 2; printf("\n");
    printf("doubleMin / 2 = %e\n", doubleMin);
    doubleMax *= 2; printf("\n");
    printf("doubleMax * 2 = %e\n", doubleMax);
    printf("==========================");
    return 1;
}