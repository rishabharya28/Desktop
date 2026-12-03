//int *in_ptr; //pointer to integer
//char *ch_ptr; //pointer to charactor
//float *fl_ptr; // pointer to float
#include <stdio.h>

int main(){
    char i = 'A';
    char* j = &i; //j is a pointer ponting to i (j is a character pointer).

    float k = 5.23;
    float* k1 = &k;
    printf("The adress of i is %p\n", &i);
    printf("The adress of i is %p\n", j);
    printf("The adress of i is %p\n", &k);

    printf("The value at adress j is %d\n" , *(&i)); 

    return 0;
}
