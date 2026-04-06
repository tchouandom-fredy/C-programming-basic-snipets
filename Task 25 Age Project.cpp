/**
 * Age.c
 *
 * Tell you things that you are old enough to do depending on your age
 */

#include <stdio.h>

int main(){
  int age;
  printf("How old are you? ");
  scanf("%d",&age);
  if(age == 0)
    printf("Welcome to the world\n");
  else if(age > 0 && age < 3)
    printf("Sorry, you are not old enough for anything yet\n");
   else if(age >= 3 && age < 16)
    printf("You don't need diapers\n");
  else if(age >= 16 && age < 17)
    printf("You can drive\n");
  else if(age >= 17 && age < 18)
    printf("You can see an R related movie\n");
  else if(age >= 18 && age < 21)
    printf("You can gamble\n");
  else if(age >= 21 && age < 25)
    printf("You can vote/n");
  else if(age >= 25 && age < 50)
    printf("You can rent a car\n");
  else if(age >= 50)
    printf("You can retire\n");
  return 0;   
}

