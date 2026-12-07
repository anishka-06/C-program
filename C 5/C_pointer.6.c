#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int *ptr;
    int i;

    ptr = a;

    for(i = 0; i < 4; i++)
    {
        printf("%d ", *ptr);
        ptr++;
    }

    return 0;
}
