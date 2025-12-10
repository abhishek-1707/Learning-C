// #include <stdio.h>

// int main()
// {
//     int a,b,c,d;
    // printf("Enter 4 number : \n");
    // scanf("%d %d %d %d", &a,&b,&c,&d);
//     if (a>b&&a>c&&a>d){
//         printf("%d is the greatest number.",a);
//     }
//     else if (b>a&&b>c&&b>d){
//         printf("%d is the greatest number.",b);
//     }
//     else if (c>b&&c>a&&c>d){
//         printf("%d is the greatest number.",c);
//     }
//     else{
//         printf("%d is the greatest number.",d);
//     }
//     return 0;
// }




// ALTERNATE METHOD FOR SAME THING

#include <stdio.h>

int main() {
    int a, b, c, d, max;



    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    max = a; // Assume 'a' is maximum initially

    if(b > max)
        max = b;
    if(c > max)
        max = c;
    if(d > max)
        max = d;

    printf("The greatest number is: %d", max);

    return 0;
}
