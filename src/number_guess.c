#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    const int target_max = 100;
    int guess = 0;
    int attempts = 0;

    srand((unsigned int)time(NULL));
    const int target = rand() % target_max + 1;

    puts("Guess the number from 1 to 100.");
    while (1) {
        printf("Your guess: ");
        if (scanf("%d", &guess) != 1) {
            fprintf(stderr, "Please enter a whole number.\n");
            return 1;
        }
        ++attempts;
        if (guess < target) {
            puts("Too low.");
        } else if (guess > target) {
            puts("Too high.");
        } else {
            printf("Correct in %d attempt(s).\n", attempts);
            break;
        }
    }
    return 0;
}
