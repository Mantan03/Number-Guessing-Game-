#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numbers , guess , attempts = 0;
    srand(time(0)); 
    numbers = rand() % 100 +1; //generate a random number 

    printf("Welcome to the world of Guessing!!!\n");

    do{
        printf("enter your guess between 1 to 100:\n");
        scanf("%d", &guess);
        attempts++ ;
        
        if(guess < numbers ){
            printf("guess the higher number\n");
        }else if (guess > numbers ){
            printf("guess the lower number\n");
        }else{
            printf("\nCongratulations! You guessed the correct number in %d attempts.\n", attempts);
        }
        
    }while(guess != numbers);

    printf("\nThank you for playing the game \n");
    printf("\nDeveloped by : Manthan Badgujar\n");

    return 0;



}