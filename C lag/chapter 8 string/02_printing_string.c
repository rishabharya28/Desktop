#include <stdio.h>

int main(){
    // char st[]= {'a', 'b', 'c' ,'\0'}; //isme '\0' null char ke zoort pdti haai.

    char st[] = "abc";  // isme '\0' joort nhi pdegi. //Same as doing :char st[]= {'a', 'b', 'c'};
    // for(int i = 0; i< 3; i++){

        // printf("%c", st[i]);
    // }
    
    printf("%s" , st);

    return 0;
}
// ("%s" , st); output all the code.
 