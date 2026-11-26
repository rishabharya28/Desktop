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

   int c = sum(a,b); //Function call
   printf("%d\n", c);

    int a1= 12;
    int b1 = 23;

   // int c1 = a1 + b1;
    // printf("The sum is %d\n", c1);
    int c1 = sum(a1,b1);  //Function call
    printf("%d\n", c1);

    int a2= 1;
    int b2 = 23;

    // int c2 = a2 + b2;
    // printf("The sum is %d\n", c2);
   int c2 = sum(a2, b2);   //Function call
   printf("%d\n", c2);

    return 0;
}
