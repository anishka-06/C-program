#include <stdio.h>
#include <string.h>

int main()
{
    char str1[1000], str2[1000];
    int count = 0;
    int visited[256] = {0};

    scanf("%s", str1);
    scanf("%s", str2);

    for (int i = 0; str2[i] != '\0'; i++)
    {
        char ch = str2[i];


        if (visited[(unsigned char)ch] == 0)
        {
            visited[(unsigned char)ch] = 1;

            for (int j = 0; str1[j] != '\0'; j++)
            {
                if (str1[j] == ch)
                {
                    count++;
                }
            }
        }
    }

    printf("%d", count);

    return 0;
}
