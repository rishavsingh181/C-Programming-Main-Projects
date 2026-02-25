#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int random, guess;
    int no_guess = 0;

    srand(time(NULL));

    printf("\nWELCOME TO THE NUMBER GUESSING GAME\n");

    random = rand() % 100 + 1;   // Generate number between 1 to 100

    do {
        printf("\nGuess the number between (1 to 100): ");
        scanf("%d", &guess);
        no_guess++;

        if (guess < random) {
            printf("Enter a bigger number.\n");
        }
        else if (guess > random) {
            printf("Enter a smaller number.\n");
        }
        else {
            printf("\nFinally got it!\n");
            printf("You guessed the number in %d attempts!\n", no_guess);
        }

    } while (guess != random);

    printf("\nThanks for playing!\n");
    printf("Made by Rishav Singh\n");

    return 0;
}