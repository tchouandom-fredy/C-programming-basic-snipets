
#include <stdio.h>
#include <math.h>

//   Computes and returns base^exp
int power(int base, int exp)
{
    int pow;
    
    if(exp==0){pow = 1;}//if the exponent is 0, set pow to 1
    
    else if(exp>0)//otherwise set pow to base*base^(exp-1)
    {
    	pow = base * power(base, exp-1);
	}
    return pow;//return pow
}

int main(){
  int base, exp;         
  int answer;    
  
  printf("Welcome to power program! ");
  printf("Please use integers only.\n");
  
  //get base
  printf("Enter the base you will like raised to a power: ");
  scanf("%d",&base);
  
  //get exponent
  printf("Enter the power you will like it raised to: ");
  scanf("%d",&exp);  
  
  answer = power(base, exp);
  printf("\n%d raised to the %d is %d\n", base, exp, answer);
  
  return 0;   
}



