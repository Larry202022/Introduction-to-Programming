#include <stdio.h>
#include <math.h>

#define NoSolution 0
#define Undeterminded -1

int EquaDeg1(double a, double b, double *x)
{
    int nSolution;
    if (a != 0) {
        nSolution = 1;
    }
    else { //a = 0
        *x = 0;
        if (b == 0)
            nSolution = Undeterminded;
        else
            nSolution = NoSolution;
    }
    return nSolution;
}