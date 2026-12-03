// What will the following line produce in a C program?
// int a = 4;
//  printf("%d %d %d \n", a, ++a, a++);

#include <stdio.h>

int main()
{
    int a = 4;
    printf("%d %d %d \n", a, ++a, a++);
    // right to left: 6 6 4.
   // left to right: 4 5 5.
    return 0;
}
// evaluation order (++a , a++) right to left hai: isliyea 6 6 4 hai.