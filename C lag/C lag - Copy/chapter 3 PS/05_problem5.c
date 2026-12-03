// https://www.geeksforgeeks.org/dsa/ascii-table/

#include <stdio.h>

int main(){
    char ch = 'a';
    printf("the character is %c\n", ch);
    printf("The value of character is %d\n", ch);
    // 97 , 122
    if(ch >= 97 && ch <= 122){
        printf("The character is a lowercase \n");
    }
    else{
        printf("The character is not a lowercase \n");
    }
    

    return 0;
}