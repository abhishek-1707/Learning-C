#include <stdio.h>

int main()
{
    int i, a, not_prime = 0;
    printf("Enter a number:\n");
    scanf("%d", &a);
    if (a == 0 || a == 1)
    {
        not_prime = 1;
    }
    else
    {

        for (i = 2; i < a; i++)
        {
            if (a % i == 0 && a != 0)
            {
                not_prime = 1;
                break;
            }
        }
    }
    // printf("\n%d\n", not_prime);
    if (not_prime)
    {
        printf("%d is not a prime number", a);
    }
    else
    {
        printf("%d is a prime number", a);
    }
    return 0;
}