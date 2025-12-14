#include <stdio.h>

int main() {
    int length, lives = 3, correct = 0;
    char letter;

    printf("Enter length of the word you choose: ");
    scanf("%d", &length);

    char word[length], display[length];

    printf("Enter the word letter by letter (player 1):\n");
    for (int i = 0; i < length; i++) {
        scanf(" %c", &word[i]);  // use %c, not %d
        display[i] = '_';        // initialize display with underscores
    }

    printf("\n\n--- Now player 2 guesses the word! ---\n");

    while (lives > 0 && correct < length) {
        printf("\nWord: ");
        for (int i = 0; i < length; i++) {
            printf("%c ", display[i]);
        }

        printf("\nGuess a letter: ");
        scanf(" %c", &letter);

        int found = 0;

        for (int i = 0; i < length; i++) {
            if (word[i] == letter && display[i] == '_') {
                display[i] = letter;
                correct++;
                found = 1;
            }
        }

        if (!found) {
            lives--;
            printf("Wrong guess! Lives left: %d\n", lives);
        } else {
            printf("Good guess!\n");
        }
    }

    if (correct == length)
        printf("\nYou won! The word was: ");
    else
        printf("\nGame over! The word was: ");

    for (int i = 0; i < length; i++) {
        printf("%c", word[i]);
    }

    printf("\n");
    return 0;
}