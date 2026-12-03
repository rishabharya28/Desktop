#include <stdio.h>

int main(){
    int a = 4, b =  2, c = 6, d = 32;
    if(a>b && a>c && b>d){
        printf("a is the greatest");
    }
    else if(b>a && b>c && b>d){
        printf("b is the greatest");
    }
    else if(c>a && c>b && c>d){
        printf("c is the greatest");
    }
    else{
        printf("d is the greatest");    

}

    return 0;
}
