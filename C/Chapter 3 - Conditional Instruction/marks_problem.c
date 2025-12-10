#include <stdio.h>

int main()
{
    float sub1, sub2, sub3, p1, p2,p3, overall_percentage;
    // printf("Maximum marks for each subject is 100\n");
    printf("Enter marks of subject 1: ");
    scanf("%f",&sub1);
    printf("\nEnter marks of subject 2: ");
    scanf("%f",&sub2);          
    printf("\nEnter marks of subject 3: ");
    scanf("%f",&sub3);
    printf("\nMarks obtained in subject 1, 2 and 3 are: %f, %f, %f",sub1, sub2, sub3);
    p1=(sub1/100)*100;
    p2=(sub2/100)*100;
    p3=(sub3/100)* 100;
    overall_percentage = ((sub1 + sub2 + sub3)/300)*100;
    if (p1>=33 &&p2>=33 &&p3>=33 && overall_percentage>=40){
        printf("\nThe student is passed with percentage: %f%",overall_percentage);
    }
    else{
        printf("\nThe student is failed with percentage: %f%",overall_percentage);
    };

    return 0;
}