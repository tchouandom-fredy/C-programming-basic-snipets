// *****************************************************************************
// PowersOf2.c
//
// Print out as many powers of 2 as the user requests
//******************************************************************************

#include <stdio.h>

int main(){
  int numPowersOf2;         //How many powers of 2 to compute
  int nextPowersOf2 = 1;    //Current power of 2
  int exponent;             //Exponent for current power of 2 -- this
                            //also serves as a counter for the loop
  
  printf("How many powers of two will you like printed?\n");
  scanf("%d",&numPowersOf2);  
  
  printf("Here are the first %d powers of 2\n",numPowersOf2); //print a message saying how many powers of 2 will be printed
  exponent=0;//initialize exponent -- the first thing printed is 2 to the what?
  
  while(exponent < numPowersOf2){
      printf("2 ^ %d = %d\n", exponent, nextPowersOf2);//1. print out current power of 2
      
      nextPowersOf2 = nextPowersOf2 * 2;//2. find next power of 2 -- how do you get this from the last one?
      
      exponent++;//3. increment exponent
  }

  return 0;   
}


