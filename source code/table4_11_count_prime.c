#include <stdio.h>
#include <math.h>

int isPrime(long n)
{
    int Prime;
    if (n < 0) n = -n;
    double sqrtN = sqrt(n);
    if (n == 0) Prime = 1;
    else if( n == 1) Prime = 0;
    else {
        long i = 2; Prime = 1;
        while (i <= sqrtN) 
        {
            if (n % i == 0) {
                Prime = 0;
                break;
            }
            i++;
        }  
    }
    return Prime;
}

void PrimeListing(long n)
{
    for (long i = 2; i <= n; i++ ) {
        if (isPrime(i))
            printf("%ld\n", i);
    }
}

int main()
{
    long n; scanf("%ld", &n);
    PrimeListing(n);
    return 0;
}