#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("rishabh2.txt", "r"); //r:read.
    
    if(ptr ==NULL){
        printf("The file dose not exist sorry! \n");
    }
    else{

    int num;
    fscanf(ptr, "%d", &num);
    printf("The value of num is %d\n", num);

    fscanf(ptr, "%d", &num);
    printf("The value of num is %d\n", num);
    }
    return 0;
}

// It is very important to close the file after read or write. This is achieved using fclose as follows.
