#include <stdio.h>

int main()
{
    int i=1,a,f=1;

    printf("Enter a number to find factorial:\n");
    scanf("%d",&a);
    while(i<=a){
        f*=i;
        i++;
    }
    printf("The factorial of %d is %d: ",a,f);
    return 0;
}