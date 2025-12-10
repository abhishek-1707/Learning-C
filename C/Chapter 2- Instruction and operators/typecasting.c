#include <stdio.h>

int main()
{
    int a = 34;
    float b= 52.25;
    b = (int) b;
    printf("The value of b after typecasting is: %f\n", b);
    return 0;
}