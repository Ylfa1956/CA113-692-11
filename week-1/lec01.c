#include <stdio.h>
int a = 10; //global variable
int main()
//int main()=data type-return
//void main()=no return
{
    int b = 0; //local variable, only for this function
    printf("Hello World!\n");
    printf("%d %d\n", a, b);
    long c = 1000; //
    printf("%d \n",(int)sizeof(long)); //check how much long is (rn it's 8 byte)
    char d = 'a'; //use ' '
    char name[] = "kong"; //only use " " for char allay which kong is 5 char being: k o n g \0 | \0 is terminate character
    float e = 10.0; //4 byte
    double f = 100.0; //8 byte
    unsigned long long g = 1000000; //for when you want huge byte
    //%d %f %lf(long float) %ld %u(unsign) %llu(long long unsign)
    printf("%10.2lld\n", g);

}