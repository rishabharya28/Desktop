
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // initialize random seed
    srand(time(0));

    // generate random number between 1 and 100
    int randomnumber = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;

    // print the random number
    //  printf("Random number: %d\n", randomnumber);
    do{

    printf("Guess the number");
    scanf("%d", &guessed);
    if(guessed>randomnumber){
        printf("Lower number please\n");

    }
    else if(guessed<randomnumber){
        printf("Higher number please\n");
    }
    else{
        printf("congrates!!\n");
    }
    no_of_guesses++;

     }while(guessed != randomnumber);

     printf("You guessed the number in %d guesses", no_of_guesses);

    return 0;
}
// jitne baar run kro ge utni baar random number milega.
