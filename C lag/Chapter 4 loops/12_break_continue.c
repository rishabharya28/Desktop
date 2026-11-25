#include <stdio.h>

int main(){
    for ( int i = 0; i < 15; i++)
    {
        if (i==5){
           // break; //exit the loop now! matlab for loop ka code chlna band.
            continue; //skip this iteration now. matlab uss integer ko skip kr dega.  dekho jaake 5 skip ho gaya hai terminal me.
        }
        printf("i is %d\n",i);
    }

    printf("For loop is done!");

    return 0;
}
// yaad rakh lo rat lo: jab ek for loop hai i=0 se start ho raha hai aur i<n tak hai to woh (n-1)tak gyga.