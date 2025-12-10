#include <stdio.h>

int main()
{
    int i=0,a=0;
    while(i<= 10){
        a+=i;
        i++;
    }
    
    printf("sum of first 10 natural number is %d\n",a);
    return 0;
}