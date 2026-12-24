#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    double s = sqrt(5);
    double result = (pow(1 + s, n) - pow(1 - s, n)) / (pow(2, n) * s);
    return (int)round(result);
}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for (i = 0; i <= n; i++)
    {
        printf("F(%d) = %d\n", i, fibo(i));
    } 

    return 0;
}