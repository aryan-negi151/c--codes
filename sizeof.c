#include <stdio.h>

int main(){
int myInt;
float myFloat;
double myDouble;
char myChar;

printf("%zu\n", sizeof(myInt));  //size of int
printf("%zu\n", sizeof(myFloat)); //size of float
printf("%zu\n", sizeof(myDouble)); //size of double
printf("%zu\n", sizeof(myChar)); //size of char

    return 0;

}