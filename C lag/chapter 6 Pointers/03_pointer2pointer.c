#include <stdio.h>

int main(){
    int i = 6;
    int* j = &i; //adress of i store krr rha hu isliyea mujhe int* lagan hoga .
    int**k= &j; //ye double star isliyea kyuki ye adress ka bhe adress store krr rha hai.

    printf("The value of i is %d\n", i);
    printf("The value of i is %d\n", *j);
    printf("The value of i is %d\n", *(&i));
    printf("The value of i is %d\n", **(&j));


    return 0;
}
 