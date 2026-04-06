// *****************************************************************************
// Guess.c
//
// Play a game where the user guesses a number from 1 to 10
//******************************************************************************

#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
  int numToGuess;           //Number the user tries to guess
  int guess; 
  int attempts=0;  
   int high=0, low=0;
  
  srand(time(0));//1. Randomly generate the number to guess
   numToGuess=rand()%10+1;
  do
  {
  	  printf("Try a guess \n");//2. Print message asking the user to enter a guess
      scanf("%d", &guess);//3. read in guess
      //   and then get another guess from user
	  if(guess > numToGuess)
	  {
         printf("Value too high\n");
         printf("\nYou are wrong try again\n");//5. Print message saying guess is wrong
         high++;
      }
	  else if(guess < numToGuess)
	  {
      	 printf("Value too low\n");
      	 printf("\nYou are wrong try again\n");//5. Print message saying guess is wrong
      	 low++;
	  }
	  attempts++;
  }
  while(guess!=numToGuess);    //4. Keep going as long as the guess is wrong
  
    printf("Congratulations you had it finally\n");
    printf("\nNYou guessed %d times\n\n", attempts);
    printf("%d times you had it high\n\n", high); 
    printf("%d times you had it low\n\n", low);
  return 0;   
}




		

