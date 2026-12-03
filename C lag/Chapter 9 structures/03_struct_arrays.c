#include <stdio.h>

struct employee
{

    int code; /*ye jo instructions hai isme jo likho ge wahi print hoga */
    float salary;
    char name[10];
};

int main()
{
    struct employee facebook[100]; // an array of structures
    // We can access the data using:
    facebook[0].code = 100;
    facebook[1].code = 77;
    struct employee harry = {100, 71.28, "rishabh"};
    printf("%d %f %s, harry.code, harry.salary, harry.name");
    return 0;
}
// Structures are stored in contiguous memory locations.  