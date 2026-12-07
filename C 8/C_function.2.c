#include <stdio.h>

int square();

int main()
{
    int a;

    a = square();

    printf("Square = %d", a);

    return 0;
}

int square()
{
    int num = 5;
    return num * num;
}
