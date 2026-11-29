#include <stdio.h>

int main(){
    int marks[5]; //index of an array of size n goes from n-1.

    printf("Enter marks of 5 students\n");


    
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]); 
    }
    


    
    printf("The adress of marks at index is %d\n %u\n", marks[0], marks[1]);

    return 0;
}
