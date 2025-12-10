#include <stdio.h>

int main()
{
    float income,tax;
    printf("Enter your income: ");
    scanf("%f",&income);
    // printf("\n");

    if (income<250000){
        tax=0;
    }
    else if(income>=250000 && income<500000){
        tax=0.05*income;
    }
    else if (income>=500000 && income<1000000){
        tax = 0.2*income;
    }
    else{
        tax= 0.3* income;
    }
    printf("Your income is %fRs\n",income);
    printf("You have to pay the tax of %fRs",tax);

    return 0;
}