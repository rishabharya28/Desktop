#include <stdio.h>

int main(){
    char st[]="Hrsb";

    // printf("%d", strlen(st));

    char source[] ="Hrsb";
    char target [30];
    strcpy(target, source); //target now contains "Hrsb"
    // printf("%s %s", st, target);

    int a = strcmp("far" , "joke"); //strcmp("far" , "joke") :negative value.
    printf("%d" , a);                //strcmp("joke" , "far") :positive value.
    return 0;
}
// strlen() :characters ko gin ke bata deta hai.excludin the null character('\n').
