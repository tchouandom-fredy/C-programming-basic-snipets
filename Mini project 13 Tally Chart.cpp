#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int Tally[6];
    int i, val;
    int count;
    
    for(i=0; i<6; i++)
    {
    	Tally[i]=0;  //Initialising each values of Tally to 0
	}
	count = 1;
	srand(time(NULL));
	while(count <= 200)
	{
		val = rand()%6; //Generating the random through and store in val
		Tally[val] = Tally[val] + 1;  //Incrementing the value at index val
		count++;
    } 	
    for(i=0; i<6; i++)
    {
    	printf("Number of %d's : %d\n", i+1, Tally[i]);
	}
	return 0;
}



  













