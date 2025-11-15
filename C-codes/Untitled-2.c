#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int guess, number, attempts = 0;

    // Initialize random number generator
    srand(time(0));
    number = (rand() % 20) + 1; // Generates a number between 1 and 20

    printf("Guess the number between 1 and 20:\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess < number) {
            printf("Too low! Try again.\n");
        } else if (guess > number) {
            printf("Too high! Try again.\n");
        } else {
            printf("🎉 Correct! You guessed it in %d attempt(s).\n", attempts);
        }

    } while (guess != number
