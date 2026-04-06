#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
	char Day[][20]={"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
	char Subject[10][20];
	int Tonum_sub, num_sub;
	int start, stop, sub;
	int storestart[20];
	int storestop[20];
	int storesubindex[20];
	int pos=1;
	
	printf("How many subjects do you offer?\n");
	scanf("%d", &Tonum_sub);
	for(int i=0; i<Tonum_sub; i++)
	{
		printf("Enter your subjects number %d\n", i+1);
		scanf("%s", &Subject[i]);
	}
	printf("Here are your subjects\n");
	for(int i=1; i<=Tonum_sub; i++)
	{
		printf("%d_%s\n", i, Subject[i-1]);
	}
	
	for(int j=1; j<=num_sub; j++)
	{
		printf("How many subjects do you read on %s\n", Day[j-1]);
	    scanf("%d", &num_sub);
		printf("What is your start and stop time for subject %d\n", j);
		scanf("%d%d", &start, &stop);
		storestart[pos]=start;
		storestop[pos]=stop;
		printf("Which subject do you do during this time(index by number from above)\n");
		scanf("%d", &sub);
		storesubindex[pos];
		pos++;
	}	
	
	printf("\n\nHERE IS YOUR TIME TABLE");
	printf("__________________________________________________________________________________");
	
	printf("__________________________________________________________________________________");
	
	
	return 0;
}




























