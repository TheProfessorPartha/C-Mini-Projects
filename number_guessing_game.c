number_guessing_game.c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator using the current time
    srand(time(0));

    // Generate a random number between 1 and 100
    int random_number = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed_number;

   //printf("Random number: %d\n", random_number);

   printf("Guess the number between 1 and 100: ");

   do{
    printf("\nEnter your guess: ");
    scanf("%d", &guessed_number);
    if(guessed_number < random_number) {
        printf("Too low! Try again.");
    } else if(guessed_number > random_number) {
        printf("Too high! Try again.");
    }
    no_of_guesses++;
   }while(guessed_number != random_number);
     
    printf("Congratulations! You guessed the number in %d attempts.\n", no_of_guesses);
    return 0;
}
