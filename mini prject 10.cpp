
#include <stdio.h>
#include<time.h>
#include<stdlib.h>
int main(){
  int numToGuess;           //Number the user tries to guess
  int guess;
  int attempts = 1;
  int high=0, low=0;                //The user's guess
  
  srand(time(0));  //1. Randomly generate the number to guess
  numToGuess=rand()%10+1;
  
  printf("Try a guess \n");//Print message asking the user to enter a guess
  
  scanf("%d", &guess);//3. read in guess
  
  while(guess != numToGuess)    //4. Keep going as long as the guess is wrong
  {
  	  if(guess > numToGuess)
	  {
      printf("Value too high\n");
      high++;
      }
	  else if(guess < numToGuess)
	  {
      	 printf("Value too low\n");
      	 low++;
	  }
      printf("\nYou are wrong try again\n");//5. Print message saying guess is wrong
      printf("Try again\n");
	  scanf("%d", &guess);//   and then get another guess from user
      
      attempts++;
  }
  
  printf("Congratulations you had it finally\n");//6. Print message saying guess is correct
  printf("You guessed %d times\n\n", attempts);
  printf("%d times you had it high\n\n", high); 
  printf("%d times you had it low\n\n", low);
  
  return 0;   
}
