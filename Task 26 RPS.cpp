 /*Play Rock, Paper, Scissors with the user
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int ROCK, PAPER, SCISSORS, computer, user;
    ROCK = 0;
    PAPER = 1;
    SCISSORS = 2;

    srand ( time(NULL) );
    computer = rand()%3;

    printf("Choose wisely: Enter 0 for ROCK, 1 for PAPER, or 2 for SCISSORS.\n ");

    scanf("%d",&user);

    // 1. this code will tell if the computer throws ROCK.  add code to tell 
    //    you when the computer throws SCISSORS and PAPER.  It will be very similar.
    if(computer == ROCK){
        printf("Computer: The computer throws ROCK\n");
    }
    else if(computer == PAPER){
        printf("Computer: The computer throws PAPER\n");
    }
    else if(computer == SCISSORS){
        printf("Computer: The computer throws SCISSORS\n");
    }


    // 2. this is the code to determine who wins if the user picks ROCK.  Write the
    //    code below it to handle if the user has PAPER and if the user has SCISSORS.
    //    the code will look very similar. 
    if(user == ROCK){
        if(computer == PAPER){
            printf("Rock vs Paper: You lose, PAPER covers ROCK!\n");
        }
        else if(computer == ROCK){
            printf("Rock vs Rock: It's a tie, we both have ROCK!\n");
        }
        else{ //computer == SCISSORS
            printf("Rock vs SCISSORS: You win, ROCK breaks SCISSORS!\n");
        }
    }
    else if(user == PAPER){
        if(computer == PAPER){
            printf("Paper vs Paper: It's a tie, we both have PAPER!\n");
        }
        else if(computer == ROCK){
            printf("Paper vs Rock: You win, PAPER covers ROCK!\n");
        }
        else{ //computer == SCISSORS
            printf("Paper vs SCISSORS: You lose, SCISSORS  cut PAPER!\n");
        }
    }
    else if(user == SCISSORS){
        if(computer == PAPER){
            printf("SCISSORS vs Paper: You win, SCISSORS cut PAPER!\n");
        }
        else if(computer == ROCK){
            printf("SCISSORS vs Rock:  You lose, ROCK breaks SCISSORS!\n");
        }
        else{ //computer == SCISSORS
            printf("SCISSORS vs SCISSORS: It's a tie, we both have SCISSORS!\n");
        }
    }
    
  
    return 0;
}
