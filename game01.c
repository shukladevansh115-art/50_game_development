#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int target, guess, tries =0;

    srand( (unsigned)time(NULL));
    target = rand() % 20 + 1;

    printf("Guess a number from 1 to 20\n");

    do{
        printf("Guess: ");
        scanf("%d", &guess);
        tries++;

        if (guess < target) {
            printf("Too low!\n");
        }
        else if (guess > target){
            printf("Too high!\n");
        }

    } while (guess !=target);
    
    printf("correct in %d attempts!\n", tries);

return 0;
    
}