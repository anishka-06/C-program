#include <stdio.h>

int main()
{
    int n, k, j, m, p;
    int monkeys;

    scanf("%d", &n);
    scanf("%d", &k);
    scanf("%d", &j);
    scanf("%d", &m);
    scanf("%d", &p);

    if (n <= 0 || k <= 0 || j <= 0 || m < 0 || p < 0)
    {
        printf("INVALID INPUT");
        return 0;
    }

    monkeys = m / k;

    if (p / j < monkeys)
        monkeys = p / j;

    if (monkeys < n && (m % k != 0 || p % j != 0))
        monkeys++;

    if (monkeys > n)
        monkeys = n;

    printf("Number of Monkeys left on the tree:%d", n - monkeys);

    return 0;
}
