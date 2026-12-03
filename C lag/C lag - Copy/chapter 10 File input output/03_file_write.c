#include <stdio.h>

int main()
{

    FILE *fptr;
    fptr = fopen("rishabh.txt", "w"); // w :write.
    int num = 432;
    fprintf(fptr, "%d", num);
    fclose(fptr);

    return 0;
}