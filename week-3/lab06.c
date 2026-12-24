#include <stdio.h>
#include <stdlib.h>

int main() {
    char s1[32], s2[32];
    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);

    int x = atoi(s1);
    int y = atoi(s2); 
    
    int row, col;
    
    for (row = 0; row < y; row++) {
        for (col = 0; col < row; col++) {
            printf(" ");
        }

        for (col = 0; col < x; col++) {
            if (row == 0 || row == y - 1 || col == 0 || col == x - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }


    printf("\n");
    }

    return 0;
}
