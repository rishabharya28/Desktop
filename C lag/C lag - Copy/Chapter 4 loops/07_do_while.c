#include <stdio.h>

int main(){
    int i = 0;
    do {
        printf("The value of i is %d\n", i );
        i++;
    } while (i<4);
    return 0;
}
// agr tum printf me jo likhe ho "" iss invertedcomma ke baad waha i nhi likhe toh error dega output me aur use garbage value khethe hai.