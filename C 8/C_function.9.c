#include <stdio.h>
int isPerfect(int n)
{
    int i, sum = 0;

    for(i = 1; i < n; i++)
    {
        if(n % i == 0)
        {
            sum = sum + i;
        }
    }

    if(sum == n)
        return 1;
    else
        return 0;
}
int main()
{
    int start, end, i;

    printf("Enter the starting and ending range: ");
    scanf("%d %d", &start, &end);

    printf("Perfect numbers between %d and %d are:\n", start, end);

    for(i = start; i <= end; i++)
    {
        if(isPerfect(i))
        {
            printf("%d ", i);
        }
    }
      return 0;
}
