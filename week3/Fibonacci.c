#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    double s5 = sqrt(5);
    double ans = (pow(1 + s5, n) - pow(1 - s5, n)) / (pow(2, n) * s5);
    return (int)(ans + 0.5);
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