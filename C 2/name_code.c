#include <stdio.h>

int main() {
    int row, col, letter;

    for (row = 0; row < 7; row++) {
        for (letter = 0; letter < 7; letter++) {

            for (col = 0; col < 5; col++) {

                switch (letter) {

                // A
                case 0:
                    if ((row == 0 && col > 0 && col < 4) ||
                        (col == 0 && row > 0) ||
                        (col == 4 && row > 0) ||
                        (row == 3))
                        printf("*");
                    else
                        printf(" ");
                    break;

                // N
                case 1:
                    if (col == 0 || col == 4 || row == col)
                        printf("*");
                    else
                        printf(" ");
                    break;

                // I
                case 2:
                    if (row == 0 || row == 6 || col == 2)
                        printf("*");
                    else
                        printf(" ");
                    break;

                // S
                case 3:
                    if ((row == 0 || row == 3 || row == 6) ||
                        (col == 0 && row < 3) ||
                        (col == 4 && row > 3))
                        printf("*");
                    else
                        printf(" ");
                    break;

                // H
                case 4:
                    if (col == 0 || col == 4 || row == 3)
                        printf("*");
                    else
                        printf(" ");
                    break;

                // K
                case 5:
                    if (col == 0 || row + col == 4 || row - col == 2)
                        printf("*");
                    else
                        printf(" ");
                    break;

                // A
                case 6:
                    if ((row == 0 && col > 0 && col < 4) ||
                        (col == 0 && row > 0) ||
                        (col == 4 && row > 0) ||
                        (row == 3))
                        printf("*");
                    else
                        printf(" ");
                    break;
                }
            }
            printf("  "); // Space between letters
        }
        printf("\n");
    }

    return 0;
}
