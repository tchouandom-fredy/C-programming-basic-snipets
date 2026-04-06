
#include <stdio.h>
//------------------------------------------------------------------------------
//   Computes and returns base^exp
//------------------------------------------------------------------------------
int factorial(int num)
{
    if(num==0)//if the number is 0, set factorial to 1
    return 1;
    else//otherwise set faxtorial num*(num-1)!
    return num*factorial(num-1);
    
}

int main(){
  int numB;         
  int answer;    
  
  printf("Welcome to fatorial program! ");
  printf("Please use integers only.\n");
  
  printf("Enter the number you wish the factorial: ");
  scanf("%d",&numB);
  
  answer = factorial(numB);
  
  printf("\nFactorial of %d is %d\n", numB, answer);
  return 0;   
}





