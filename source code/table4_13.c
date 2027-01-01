#include <stdio.h>
#include <math.h>

#define NoSolution 0
#define Undeterminded -1

int EquaDeg1(double a, double b, double *x)
{
    int nSolution;
    if (a != 0) {
        *x = -b/a;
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

int EquaDeg2(double a, double b, double c, double *x1, double *x2)
{
    int numSolution; *x1 = *x2 = 0;
    if (a == 0)
        numSolution = EquaDeg1(b, c, x1);
    else
    {
        double Delta = b*b - 4*a*c; double two_a = 2*a;
        if (Delta < 0) {
            numSolution = NoSolution;
        } else if (Delta == 0) {
            *x1 = *x2 = -b/two_a;
            numSolution = 1;
        } else {
            double sqrtDelta = sqrt(Delta);
            *x1 = (-b-sqrtDelta)/two_a;
            *x2 = (-b+sqrtDelta)/two_a;
            numSolution = 2;
        }
    }
    return numSolution;
}

int EquaQuartic(double a, double b, double c, 
                double *x1, double *x2, double *x3, double *x4)
{
    int nSolution, nSol1, nSol2; double y1, y2;
    *x1 = *x2 = 0; *x3 = *x4 = 0;
    nSol1 = EquaDeg2(a, b, c, &y1, &y2);
    switch (nSol1)
    {
        case NoSolution: case Undeterminded:
            nSolution = nSol1; break;
        case 1:
            nSolution = EquaDeg2(1, 0, -y1, x1, x2); break;
        case 2:
            nSol2 = EquaDeg2(1, 0, -y1, x1, x2);
            switch (nSol2) {
                case NoSolution:
                    nSolution = EquaDeg2(1, 0, -y2, x1, x2); break;
                case 1:
                    nSolution = 1 + EquaDeg2(1, 0, -y2, x2, x3); break;
                case 2:
                    nSolution = 2 + EquaDeg2(1, 0, -y2, x3, x4); break;
            }
    }
    return nSolution;
}

int main(void)
{
    struct { double a, b, c; int n; double x[4]; } t[] = {
        { 1, -5,  4,  4, {-2, -1, 1, 2} },   /* [10] +2 */
        {-1,  4,  0,  3, {-2,  0, 2} },      /* [10] +1 */
        { 1, -4,  0,  3, {-2,  0, 2} },      /* [9]     */
        { 1, -3, -4,  2, {-2,  2} },         /* [8]     */
        {-1,  3,  4,  2, {-2,  2} },         /* [10] +0 */
        { 1,  3,  2,  0, {0} },              /* [8], y1,y2 < 0 */
        { 1, -2,  1,  2, {-1,  1} },         /* [5] y > 0 */
        { 1,  0,  0,  1, {0} },              /* [5] y = 0 */
        { 1,  2,  1,  0, {0} },              /* [5] y < 0 */
        { 1,  0,  1,  NoSolution, {0} },     /* [4] */
        { 0,  0,  0,  Undeterminded, {0} },  /* [4] */
        { 0,  1, -4,  2, {-2,  2} }          /* a = 0 */
    };
    int total = sizeof t / sizeof t[0], passed = 0;

    for (int i = 0; i < total; i++) {
        double x[4];
        int n = EquaQuartic(t[i].a, t[i].b, t[i].c, &x[0], &x[1], &x[2], &x[3]);
        int ok = (n == t[i].n);

        /* so khop nghiem, khong phu thuoc thu tu */
        for (int j = 0; ok && j < n; j++) {
            int found = 0;
            for (int k = 0; k < n; k++)
                if (fabs(x[k] - t[i].x[j]) < 1e-9) found = 1;
            ok = found;
        }

        printf("TC%02d (%g, %g, %g): n=%d [", i + 1, t[i].a, t[i].b, t[i].c, n);
        for (int j = 0; j < n; j++) printf(" %g", x[j]);
        printf(" ] %s\n", ok ? "PASS" : "FAIL");
        passed += ok;
    }

    printf("%d/%d PASS\n", passed, total);
    return passed == total ? 0 : 1;
}