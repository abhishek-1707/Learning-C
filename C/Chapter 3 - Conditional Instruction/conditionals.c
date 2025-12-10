#include <stdio.h>

int main()
{
    int age ;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (18<= age<=100){
        printf("you can vote\n");
    }
    else if (age>100)
    {
        printf("You r not human\n");
    }
    else if (1<age<18){
        printf("You r unable to vote\n");
    }
    else{
        printf("let him born first\n");
    }
    return 0;
}