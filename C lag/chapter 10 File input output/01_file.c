#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("rishabh.txt", "r");
    int num;
    fscanf(ptr, "%d" , &num);
    printf("The value of num is %d\n" , num);

    fscanf(ptr, "%d" , &num);
    printf("The value of num is %d\n" , num);

    fclose(ptr);

    return 0;
}
// fclose(ptr) issey file close ho gyi . ab iss file ko open nhi krunga.