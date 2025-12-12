#include <stdio.h>

// function prototype
int sum(int, int);

// function definition
int sum(int x, int y)
{
    printf("the sum is %d", x + y);
    return (x + y);
}

int main()
{
    int a = 10, b = 10;
    sum(a, b);

    return 0;
}