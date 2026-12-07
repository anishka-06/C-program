#include <stdio.h>

int main() {
    int n, m;
    printf("Enter rows and cols:\n");
    scanf("%d %d", &n, &m);

    int a[n][m];
    int maxCount = 0, rowIndex = -1;


    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 1)
                count++;
        }

        if (count > maxCount) {
            maxCount = count;
            rowIndex = i;
        }
    }

    printf("%d", rowIndex);

    return 0;
}
