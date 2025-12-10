#include <stdio.h>

int main()
{
    int n,i=0;
    printf("Enter a number to print table: \n");
    scanf("%d",&n);
    // printf("%d",n);
    for (i;i<=10;i++)
    {
        // printf("%d",i);
        printf("%d X %d = %d\n",n,i,n*i);
    }
    return 0;
}