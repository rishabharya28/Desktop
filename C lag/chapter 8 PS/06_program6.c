// encript the scring.
#include <stdio.h>

int main(){
    char str[]="rishabh";
    for (int i = 0; i < strlen(str); i++)
    {
        str[i] = str[i] + 1;
    }
    printf("%s" , str);
    
    return 0;
}
//encript me tumhe hamesh randome value milega.