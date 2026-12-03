#include <stdio.h>

int factorial(int);



    // Factorial(5)= 1 x 2 x 3 x 4 x 5.
    //  Factorial(4)=1 x 2 x 3 x 4.
    //  Factorial(4)=1 x 2 x 3 .

    int factorial(int n)
    {
        if (n == 1 || n == 0)
        {
            return 1;
        }
        // Factorial(n) = Factorial(n-1) x n.
        return factorial(n - 1) * n;
    }
    int main()
    {
        int a = 3;
        printf("The factorial of %d is %d", a, factorial(a));
        return 0;
}
