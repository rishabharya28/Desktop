#include <stdio.h>

int main(){
    // POINTER ARITHEMATIC USING INTEGER POINTER.
    // int a = 5;
    // int *ptr = &a;
    // printf("The adress of a is %u\n",&a );
    // printf("The adress of a is %u\n", ptr);
    // ptr++;
    // printf("The value of ptr is %u\n", ptr);
    // POINTER ARITHEMATIC USING CHARACTER POINTER.
    
    char a = 'a';
    char *ptr = &a;
    printf("The adress of a is %u\n",&a );
    printf("The adress of a is %u\n", ptr);
    ptr++;
    printf("The value of ptr is %u\n", ptr);
    
    return 0;
}
//integer me 4bites se increment hota hai.
//character me 1bite se.
