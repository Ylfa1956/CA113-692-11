#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char buf[100];
    int size, pepperoni, cheese, mushroom;
    double diameter = 0, area, extracost = 0, cost, price;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(buf, sizeof(buf), stdin);
    size = atoi(buf);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(buf, sizeof(buf), stdin);
    pepperoni = atoi(buf);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(buf, sizeof(buf), stdin);
    cheese = atoi(buf);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(buf, sizeof(buf), stdin);
    mushroom = atoi(buf);

    if (size == 1) {
        diameter = 10;
    } else if (size == 2) {
        diameter = 16;
    } else if (size == 3) {
        diameter = 20;
    }

    if (pepperoni == 1) extracost += 0.5;
    if (cheese == 1)    extracost += 0.25;
    if (mushroom == 1)  extracost += 0.30;

    area = M_PI * diameter * diameter / 4;
    cost = 5 + (2 * area) + (extracost * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

    return 0;
}