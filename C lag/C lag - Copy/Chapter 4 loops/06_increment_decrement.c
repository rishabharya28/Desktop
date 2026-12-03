#include <stdio.h>

int main()
{
    int i = 5;
    printf("The value of i is %d\n", i);

    i = i + 5;
    //  10
    printf("The value of i is %d\n", i);
    i++;
    //   11
    printf("The value of i is %d\n", i);

    i +=2;
    //  Same as i = i + 2;
    printf("The value of i is %d\n", i);
    // 13
    return 0;
}
// note.
// i++ prints i first and then increments i (post increment operator:pehle print fir increment)10
// ++i increments first and then prints i (pre increment operator:pehle increment fir print)11
