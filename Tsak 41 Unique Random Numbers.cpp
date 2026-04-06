#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	int Num[49], random;
	int a=2;
	for(int i=1; i<=49; i++)
	{
	Num[i]=i; //Filling the Array from 1-49
    }
    for(int j=1; j<=6; j++)
    {
    	do
    	{
    		srand(time(0)); 
    		random=(a*rand())%49;  //Generating ramdon number
		}while(Num[random]==0);
		
		a+=3; //Muliplying by a to make guess more random
		printf("%d. The number is %d\n", j, Num[random]);//Getting the Guessed Element
		
		Num[random]=0; //Setting that number to 0 for it not to be selacted twice
	}
	return 0;
}

























