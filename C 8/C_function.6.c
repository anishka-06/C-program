#include <stdio.h>

int factorial(int n)
{
    int fact = 1, i;
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

int seriesSum()
{
    int i, sum = 0;

    for(i = 1; i <= 5; i++)
    {
        sum = sum + (factorial(i) / i);
    }

    return sum;
}

int main()
{
    int sum;

    sum = seriesSum();

    printf("Sum of the series = %d", sum);

    return 0;
}
