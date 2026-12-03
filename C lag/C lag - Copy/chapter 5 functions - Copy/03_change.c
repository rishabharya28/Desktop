#include <stdio.h>

// Function to calculate the sum of two integers
int sum(int, int);


// function definition.
int sum(int x, int y){
    printf("the sum is %d\n" , x+y);   //iss function ke ander prntf krna he padega. nhi toh kuch print nhi hoga.
    return x+y;
}
int main(){
    int a = 1;
    int b = 2;

    // int c = a + b;
    // printf("The sum is %d\n", c);

   int c = sum(1,2); //Function call
   printf("%d\n", c);

   
    return 0;
}
