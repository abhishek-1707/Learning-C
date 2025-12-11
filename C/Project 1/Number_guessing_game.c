#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator
    srand(time(NULL));

    // Generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int no_of_guess=0, guessed;
    do
    {
        printf("Guess the number: ");
        scanf("%d",&guessed);
        no_of_guess++;
        
        if(guessed<randomNumber){
            printf("Enter larger number.\n");
        }
        else if (guessed>randomNumber){
            printf("Enter smaller number.\n");
        }
        



    } while (guessed!=randomNumber);
    printf("Number of guesses %d\n",no_of_guess);

    // printf("Random number: %d\n", randomNumber);

    return 0;
}
