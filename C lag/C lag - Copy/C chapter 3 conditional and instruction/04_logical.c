#include <stdio.h> 

int main(){
    int a = 1;
    int b = 1;
    printf("The value of a and b is %d\n",a&&b);
    printf("The value of a or  b is %d\n",a||b);
    printf("The value of not(a) is %d\n",!a);

    if(a&&b){
        printf("both are true\n");
    }
    // is same as writing ...
    if(a){
        if(b){
            printf("both are true\n");
        }
    }
    return 0;
} 
// not operator: true ko false or false ko true bana de ussey not operator khethe hai. 1 ko 0 and 0 ko 1 krr de called not operator.