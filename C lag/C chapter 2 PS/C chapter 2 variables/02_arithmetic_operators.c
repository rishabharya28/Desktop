#include<stdio.h>

int main(){
    int a = 4;
    int b = 3;
    int c = a + b;
    printf("The value of a is %d and value of b is %d and sum is %d\n", a, b, c);
    
    //modulus operatior is used to get the remender 
    printf("The remender when a is divided by b: is %d\n" , a%b);

    // This does not work for exponentiation in c
    // int d = a^b;

    return 0 ;
}