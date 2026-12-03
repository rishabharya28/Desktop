//Decript this program.

#include <stdio.h>

int main(){
    char str[]="sjtibci!fl!hppe!cpz!ibj";
    for (int i = 0; i < strlen(str); i++)
    {
        str[i] = str[i] - 1;
    }
    printf("%s" , str);
    
    return 0;
}
//Intrested.