#include <stdio.h>
#include <stdlib.h>

int determinant(int **a, int n)
{
    int det = 0;

    if (n == 1)
        return a[0][0];

    if (n == 2)
        return a[0][0] * a[1][1] - a[0][1] * a[1][0];

    int **temp = malloc((n - 1) * sizeof(int *));

    for (int i = 0; i < n - 1; i++)
        temp[i] = malloc((n - 1) * sizeof(int));

    for (int col = 0; col < n; col++)
    {
        int subi = 0;

        for (int i = 1; i < n; i++)
        {
            int subj = 0;

            for (int j = 0; j < n; j++)
            {
                if (j == col)
                    continue;

                temp[subi][subj] = a[i][j];
                subj++;
            }

            subi++;
        }

        int sign = (col % 2 == 0) ? 1 : -1;

        det += sign * a[0][col] * determinant(temp, n - 1);
    }

    for (int i = 0; i < n - 1; i++)
        free(temp[i]);

    free(temp);

    return det;
}

int main()
{
    int n;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    int **a = malloc(n * sizeof(int *));

    for (int i = 0; i < n; i++)
        a[i] = malloc(n * sizeof(int));

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Determinant = %d\n", determinant(a, n));

    for (int i = 0; i < n; i++)
        free(a[i]);

    free(a);

    return 0;
}
