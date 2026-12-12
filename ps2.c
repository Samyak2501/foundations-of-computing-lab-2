#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void main(){

srand(time(NULL));
int num = (rand() % (50 - 1 + 1)) + 1;

int guess;
int i;

for(i=1;i<=5;i++){
printf("\nGuess the number between 1 to 50:");
scanf("%d", &guess);
printf("\n");

if(guess == num){
printf("Congratulations! You guessed the right number in %d attempts\n", i);
break;
}else if(guess > num){
printf("Number is lower from your guess\n");
} else if(guess < num){
printf("Number is higher from your guess\n");
}

if(i == 5){
printf("\nSorry, you've reached the maximum number of attempts. The secret number was %d\n", num);
}

}

}