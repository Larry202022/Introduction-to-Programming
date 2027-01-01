#include <stdio.h>

int main()
{
    long n = 6, sum, k;
    // printf("Input n = "); scanf("%ld", &n);
    sum = 0, k = 1;
    while (sum + k <= n) {
        sum += k;
        k++;
    }
    k--;
    printf("K = %ld\n", k);
    printf("Sum from 1 to k: %ld\n", sum);
    if (sum == n)
        printf("n is a sum from 1 to k\n");
    else
        printf("n is not a sum from 1 to k\n");
    return 1;
}