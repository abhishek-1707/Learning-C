#include <stdio.h>

int main()
{
    int n,i=0,sum=0;
    printf("Enter a number to print table: \n");
    scanf("%d",&n);
    // printf("%d",n);
    for (i;i<=10;i++)
    {
        sum += n*i;
        // printf("%d",i);
        // printf("%d X %d = %d\n",n,i,n*i);
    }
    printf("The sum of product of table is %d,\n",sum);
    return 0;
}