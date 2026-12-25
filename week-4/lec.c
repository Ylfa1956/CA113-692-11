#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5 // Define a constant SIZE with a value of 5
int sumArray(int arr[], int size){
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i]; // Add each element of the array to the sum
    }
    return sum;
}
int main(){
    int scores[SIZE] = {10,20,40,90,65}; // Declare an array of integers named scores with SIZE elements and initialize it with values 10, 20, 40, 90, and 65
    printf("scores[2]=%d\n",scores[2]); // Accessing the third element of the array (index 2)
    scores[2] = 100; // Modifying the index 2 element of the array to 100
    printf("scores[2]=%d\n",scores[2]);

    //int a[5] = {1,2,3,4,5};
    //int b[5] = {1,2}; // Initialize first two elements to 1 and 2; the rest will be 0
    //int c[5] = {0}; //make every index 0
    //int d[] = {1,2,3}; // Initialize first three elements to 1, 2, and 3; the rest will be 0
   // int e[5]; //only declare the array, shouldn't be used before initialization
  //  printf("%d %d\n", b[4], e[4]); // Accessing uninitialized elements of arrays b and e, which may lead to undefined behavior
    
    int sum =0;
    char line[100];

    for(int i = 0; i < SIZE; i++) //
    {
        fgets(line, 100, stdin); // Read a line of input from the user and store it in the variable line
        scores[i] = atoi(line); // Convert the input string to an integer and store it 
        sum += scores[i]; // Add the value of scores[i] to the sum variable
    }
    sum = sumArray(scores, SIZE); // Call the sumArray function to calculate the sum of the scores array and store the result in the sum variable
    printf("sum of scores: %d\n", sum);

    fgets(line, 100, stdin);
    int len = strlen(line);
    if (len > 0 && line[len - 1] == '\n') {
        line[len - 1] = '\0';
    }
    printf("!%s!\n", line); // !%s! prints the string stored in line, enclosed in exclamation marks

    for (int i=0; line[i] != '\0'; i++) {
        printf("%c\n", line[i]); // Print each character of the string stored in line on a new line
    }
    int table[2][3] = {
        {1,2,3},
        {4,5,6}
    }; // Declare a 2D array named table with 2 rows and 3 columns and initialize it with values
    printf("%d\n", table[1][1]); // Accessing the element at row 1, column 1 of the table array (which is 5)

    int a=7;
    int x=0b0111; // Binary literal representing the decimal value 7
    int y=07; // Octal literal representing the decimal value 7
    int z=0x7; // Hexadecimal literal representing the decimal value 7

    printf("%d\n",x>>1%2); // Right shift the binary value of x by 1 and print the result (which is 3)
    printf("%d\n",x>>1&1); // Right shift the binary value of x by 1 and perform a bitwise AND operation with 1, then print the result (which is 1)
}