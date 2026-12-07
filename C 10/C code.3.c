
#include <stdio.h>
#include <string.h>

#define SCHEME_AMOUNT 5000

int main()
{
    char parent[50];
    char input[200];
    char children[20][50];
    char *token;
    int count = 0;
    int i;
    int parentCommission;

    scanf("%49s", parent);
    scanf("%1s", input);

    if (input[0] == 'Y')
    {
        getchar();

        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = '\0';

        token = strtok(input, ",");

        while (token != NULL)
        {
            while (*token == ' ')
                token++;

            strcpy(children[count], token);
            count++;

            token = strtok(NULL, ",");
        }
    }

    if (count > 0)
        parentCommission = count * (SCHEME_AMOUNT * 10 / 100);
    else
        parentCommission = SCHEME_AMOUNT * 5 / 100;

    printf("TOTAL MEMBERS:%d\n", count + 1);
    printf("COMISSION DETAILS\n");

    printf("%s: %d INR\n", parent, parentCommission);

    for (i = 0; i < count; i++)
    {
        printf("%s: %d INR\n",
               children[i],
               SCHEME_AMOUNT * 5 / 100);
    }

    return 0;
}
