#include<stdio.h>
int main(){
    int i, j;

    for (i = 0; i < 9; i++) {
        for (j = 0; j < 19; j++) {
            if ((i == 0 && ((j >= 3 && j <= 6) ||
                            (j >= 12 && j <= 15))) ||

                (i == 1 && ((j >= 1 && j <= 7) ||
                            (j >= 11 && j <= 17))) ||

                (i == 2 || i == 3) ||

                (i >= 4 && j >= 2 * i - 7 &&
                           j <= 25 - 2 * i)) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}