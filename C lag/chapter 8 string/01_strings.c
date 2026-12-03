#include <stdio.h>

int main(){
    // char st[]= {'a', 'b', 'c' ,'\0'}; //isme '\0' null char ke zoort pdti haai.

  char st[] = "abc";  // isme '\0' joort nhi pdegi. //Same as doing :char st[]= {'a', 'b', 'c'};
    for(int i = 0; i< 3; i++){

        printf(" character is %c\n", st[i]);
    }
    
    return 0;
}
// '\0' : is known as null character. 
//  A string is a 1d char array terminated by a null char ("\0").
//  Characters are stored in contiguous blocks in memory.
