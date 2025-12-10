#include <stdio.h>

int main()
{
    int a;
    printf("enter the value of a: ");
    scanf("%d",&a);
    switch (a)
    {   
        case 1:
            printf("The value of a is 1\n");
            break;
        case 2:
            printf("The value of a is 2\n");            
            break;
        case 3:
            printf("The value of a is 3\n");
            break;
        default:
            printf("The value of a is not 1, 2 or 3\n");
            break;
    }
    return 0;
}