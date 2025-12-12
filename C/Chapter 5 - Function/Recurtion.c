#include <stdio.h>

int factorial(int n);

int factorial(int n)
{
    if (n == 1 || n == 0) // base condition
    {
        return 1;
    }
    // factorial n = factorial(n-1)Xn
    return factorial(n - 1) * n;
}

int main()
{
    int a = 4;
    printf("The factorial of %d is %d", a, factorial(a));
    return 0;
}