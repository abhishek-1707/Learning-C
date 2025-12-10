// https://www.ascii-code.com/  
// link for ascii code

#include <stdio.h>

int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);
    // printf("The ascii value for %c is %d",ch,ch);     // %d is to determine the ascii value of a character. that character can be a number, a symbol, or a alphabet 
    if (ch>=65 && ch<=90){
        printf("Entered character is Uppercase.");
    }
    else {
        printf("Entered character is Lowercse.");
    }
    return 0;
}