// Write a Program to take a positive integer n as input,
// and find the pivot integer x such that the sum of all elements
// between 1 and x inclusively equals the sum of all elements between x and n inclusively.
// Print the pivot integer x. If no such integer exists, print -1.
// Assume that it is guaranteed that there will be at most one pivot integer for the given input.

#include <stdio.h>
#include <math.h>

int findPivotInteger(int n)
{
    long long total_sum_series = (long long)n * (n + 1) / 2;
    long long x_candidate = (long long)sqrt(total_sum_series);

    if (x_candidate * x_candidate == total_sum_series && x_candidate >= 1 && x_candidate <= n)
    {
        return (int)x_candidate;
    }
    else
    {
        return -1;
    }
}

int main()
{
    printf("Pivot Integer in Range\n");

    int n1 = 8;
    printf("n = %d, Pivot Integer: %d\n", n1, findPivotInteger(n1));

    int n2 = 1;
    printf("n = %d, Pivot Integer: %d\n", n2, findPivotInteger(n2));

    int n3 = 4;
    printf("n = %d, Pivot Integer: %d\n", n3, findPivotInteger(n3));

    int n4 = 49;
    printf("n = %d, Pivot Integer: %d\n", n4, findPivotInteger(n4));

    return 0;
}