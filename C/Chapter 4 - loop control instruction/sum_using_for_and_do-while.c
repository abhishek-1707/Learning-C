#include <stdio.h>

int main()
{
    int i=0, sum=0;
    for(i;i<=10;i++)
    {
        sum+=i;
    }
    printf("a. sum of first 10 natural number is %d\n",sum);

    

    printf("b. using do while loop\n");
    int a = 0,b=0;
    do {
        b+=a;
        a++;        
    }while (a<=10);printf("c. sum of first 10 natural number is %d\n",b);

    return(0);
}
