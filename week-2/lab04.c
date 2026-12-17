#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char buf[100];

    fgets(buf, sizeof(buf), stdin);
    float salary = (float)atof(buf);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
        return 0;
    }

    float tax;
    if (salary <= 300000) {
        tax = salary * 0.05;
    } else {
        tax = 300000 * 0.05 + (salary - 300000) * 0.10;
    }

    printf("%.2f\n", tax);

    return 0;
}