#include <stdio.h>

int main()
{
    FILE *ptr;
    int name1[34], name2[34];
    int salary1, salary2;
    ptr = fopen("rishabh.txt", "r");

    printf("Enter the name of employee \n");
    scanf("%s", name1);

    printf("Enter the name of employee \n");
    scanf("%s", &salary1);

    printf("Enter the name of employee 2\n");
    scanf("%s", name1);

    printf("Enter the name of employee 2\n");
    scanf("%s", &salary2);

    return 0;
}
