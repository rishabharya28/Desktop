//Write a program to take string as an input from the user using 
//confirm that the strings are equal.

#include <stdio.h>

int main(){
    char str[6];
    //scanf("%s" , str);
    for (int i = 0; i<6 ; i++){
        scanf("%c" , &str[i]);

    }
    str[5] = '\0';
    return 0;
}
 