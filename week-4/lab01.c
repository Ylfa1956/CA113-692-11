#include <stdio.h>
#include <stdlib.h>
//--------------------
// fgets int input then convert to 4 bit binary using bitwise operator
int bit[4];
void binary(int x){
    for(int i=3; i>=0; i--){
        int tempbit = x%2;
        x = x/2;
        bit[3-i]=tempbit;
    }
}
int main(){
    char input[15];
    fgets(input, sizeof(input), stdin);
    int x = atoi(input);
    binary(x);
    printf("Binary number of %d is %d%d%d%d.\n", x, bit[3], bit[2], bit[1], bit[0]);
}