// structure ka declaration 'int main()' function ke bahar krte hai.

#include <stdio.h>
#include <string.h>

struct employee
{
    
int code;   
float salary;
char name[10];
}; // semicolon is important

int main(){
    struct employee e1, e2;
    e1.code = 2809; //int
    strcpy(e1.name, "rishabh"); //char
    
    e1.salary = 54.44; //float
    printf("%d %f %s" , e1.code, e1.salary, e1.name);  //%s: strcpy hai remember.
    return 0;
}
