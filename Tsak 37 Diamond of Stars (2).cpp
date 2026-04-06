#include <stdio.h>
#include <stdlib.h>
int main()
{
	int MaxNoOfStars, NoOfStars, NoOfSpaces;
	do   //Asking for base of triangle 
	{
	printf("Enter the base of your Pyramid (Odd Number)");
	scanf("%d", &MaxNoOfStars);
	
	}while(MaxNoOfStars%2==0); //Asks until entry is odd
    NoOfSpaces = (MaxNoOfStars-1)/2; //initialising first leading spaces
	NoOfStars = 1;  //initialising first number of stars
    
    while(NoOfStars<=MaxNoOfStars)
	{
    for(int i=1; i<=NoOfSpaces; i++)
	{
	printf(" ");
    }
    for(int j=1; j<=NoOfStars; j++)
	{
	printf("*");
    }
    printf("\n");
    NoOfSpaces -=1; //Reducing number of leading spaces for next line by 1
    NoOfStars +=2;  //Increasing number of stars for next line by 2
	}
	
//	NoOfSpaces +=1;
//    NoOfStars -=2;
    
	while(NoOfStars>=1)
	{
	NoOfSpaces +=1;
    NoOfStars -=2;
    for(int i=1; i<=NoOfSpaces; i++)
	{
	printf(" ");
    }
    for(int j=1; j<=NoOfStars; j++)
	{
	printf("*");
    }
    printf("\n");
    }
    return 0;
}
    
