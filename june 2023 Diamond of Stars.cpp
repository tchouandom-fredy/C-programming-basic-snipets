#include <stdio.h>
#include <stdlib.h>
int MaxNoOfStars, NoOfStars, NoOfSpaces;

void Initialise(int maxstr, int* nostr, int* nospc)
{
	*nospc = (maxstr-1)/2;
	*nostr = 1;
}
void OutputLeadingSpaces(int nSpaces)
{
	for(int i=1; i<=nSpaces; i++)
	{
	printf(" ");
    }
}
void OutputLineOfStars(int nStars)
{
	for (int j=1; j<=nStars; j++)
	{
	printf("*");
    }
}
void Adjust(int* nStars,int* nSpaces)
{
	*nSpaces -=1;
    *nStars +=2;
}

int main()
{
	do
	{
       printf("Enter the base of your Pyramid (Odd Number)\n");
	   scanf("%d", &MaxNoOfStars);
    }while(MaxNoOfStars%2==0);
    Initialise(MaxNoOfStars, &NoOfStars, &NoOfSpaces);
  
    while(NoOfStars<=MaxNoOfStars)
    {
    	OutputLeadingSpaces(NoOfSpaces);
	    OutputLineOfStars(NoOfStars);
        printf("\n");
	    Adjust(&NoOfStars, &NoOfSpaces);
    } 
	  
	NoOfSpaces +=2;
    NoOfStars -=4;
    do
    {
        OutputLeadingSpaces(NoOfSpaces);
	    OutputLineOfStars(NoOfStars);
        printf("\n");
		NoOfSpaces +=1; 
        NoOfStars -=2;	
	}while(NoOfStars>=1);
	return 0;
}
