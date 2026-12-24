#include <stdio.h>
#include <stdlib.h>
int main() {
    char input[32];
    fgets(input, sizeof(input), stdin);
    int n = atoi(input);

    if (n < 1 || n > 26) {
        printf("-\n");
        return 0;
    }

    int i;

    for (i = n - 1; i >= 0; i--) {
        printf("%c", 'a' + i);
        if (i > 0) {
            printf("-");
        }
    }

    for (i = 1; i < n; i++) {
        printf("-%c", 'a' + i);
    }
    return 0;
}

