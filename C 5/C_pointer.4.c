#include <stdio.h>

int main() {
    char ch = 'A';
    char *ptr = &ch;
    printf("%c\n",ch);
    printf("%c\n", &ptr);

    return 0;
}
