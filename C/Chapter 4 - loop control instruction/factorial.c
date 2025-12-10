#include <stdio.h>

int main()
{
    int n,a,f=1;

    printf("Enter a number to find factorial:\n");
    scanf("%d",&a);
    for(n=a;n;n--){
        f*=n;
    }
    printf("The factorial of %d is %d: ",a,f);
    return 0;
}