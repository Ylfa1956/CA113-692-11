#include <stdio.h>
#include <stdlib.h>

void countdown(int n){
    for (int i = n; i >= 0; i--){
        printf("%d\n", i);
    }
}
int main(){
    char line[20];
    fgets(line, 20, stdin);
    int n = atoi(line);
    countdown(n);

    return 0;
}