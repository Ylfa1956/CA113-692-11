#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char temp[100];
    int a, b, c;

    fgets(temp, sizeof(temp), stdin);
    a = atoi(temp);
    fgets(temp, sizeof(temp), stdin);
    b = atoi(temp);
    fgets(temp, sizeof(temp), stdin);
    c = atoi(temp);

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid\n");
    } else if (a == b && b == c) {
        printf("equilateral\n");
    } else if (a == b || b == c || a == c) {
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }

    return 0;
}
