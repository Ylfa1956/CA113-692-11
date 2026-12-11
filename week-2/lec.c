#include <stdio.h>
int main()
{
    char input[20] = "";
    printf("input:");

    fgets(input, 20, stdin);

    printf("%s\n", input);
}