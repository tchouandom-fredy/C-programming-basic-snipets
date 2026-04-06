#include <stdio.h>

int main(){
  int LIMIT;
  int sumN = 0;
  int count = 1;
  //Getting user input
  printf("Enter the number of times the message is to be printed\n");
  scanf("%d", &LIMIT);
  while(count <= LIMIT){
  	for(int i=1; i<=LIMIT; i++)  //print the message per user entry
  	{
    printf("%d I love Computer Science!!\n",i);
    count = count + 1; //increments the count 
    sumN = i+sumN; //Compute the new sum N at each stage
    }
  }
  printf("The sum of the numbers from 1 to %d id %d", LIMIT, sumN);
    
  return 0;   
}
