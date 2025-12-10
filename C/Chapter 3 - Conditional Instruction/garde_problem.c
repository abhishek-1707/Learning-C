#include <stdio.h>

int main()
{
    float marks;
    printf("Enter marks of student: ");
    scanf("%f",&marks);
    if (90<marks && marks<=100){
        printf("Grade A+\n");
    }
    else if (80<marks && marks<=90){
        printf("Grade A\n");
    }
    else if (70<marks && marks<=80){
        printf("Grade B+\n");
    }
    else if (60<marks && marks<=70){
        printf("Grade B\n");
    }
    else if (50<marks && marks<=60){
        printf("Grade C+\n");
    }
    else if (40<marks && marks<=50){
        printf("Grade C\n");
    }
    else if (0<=marks && marks<=40){
        printf("Fail\n");
    }
    else {
        printf("Invalid marks entered\n");
    }
    return 0;
}