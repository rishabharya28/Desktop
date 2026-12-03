#include <stdio.h>

int main()
{
    int n = 45;
    float m = 32.23; // m ko integer me convert krna hai neeche dkho

    n = (int)m; // This is typecasting: convert the data type to int
    printf("%d\n", n);

        return 0;
}