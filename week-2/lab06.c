#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char c = getchar();

    if (c >= 'a' && c <= 'z') {
        printf("lower case\n");
    } else if (c >= 'A' && c <= 'Z') {
        printf("upper case\n");
    } else if (c >= '0' && c <= '9') {
        printf("digit\n");
    } else {
        printf("others\n");
    }

    return 0;
}