#include <stdio.h>

int main(){
    int a[] = {1,2,3,4,5,6,7,8,9,10};
    int *ptr = a;

    printf("The value at adress %u is %d", ptr+2, *(ptr+3)); 
    return 0;
}
     