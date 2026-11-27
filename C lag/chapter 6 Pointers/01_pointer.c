// &:ye adress batata hai.(adress operator).
// *j: jo hai ye uss j ke value ka adress batata hai.
#include <stdio.h>

int main(){
    int i = 72;
    int* j = &i; //j is a poinrt pointing to i : matlab j jo hai i ka adress store krr rha hai.
    int k = 67;
    printf("The adress of i is %p\n", &i);
    printf("The adress of i is %p\n", j);
    printf("The adress of i is %p\n", &k);

    printf("The value at adress j is %d\n" , *j); 

    return 0;
}
// agr isko integer me dekhhna chathe ho to: %u kro.
// j=&i => store adress of i in j .