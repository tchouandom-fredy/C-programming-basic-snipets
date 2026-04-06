#include <stdio.h>
//Task iii A
int data[6][6]={{0,10,12,15,5,17},{10,0,11,19,9,18},{12,11,0,16,14,8},{15,19,16,0,13,7},{5,9,14,13,0,3},{17,18,8,7,3,0}};
char Classes[6][8]={"CLASS 1","CLASS 2","CLASS 3","CLASS 4","CLASS 5","CLASS 6"};
int startclass, prevdesclass, desclass;

//Task 3 c
void displayDistance()
{
	int i, j;
	printf("\t");
	for(i=0; i<=5; i++)
	{
	    printf("%-8s", Classes[i]);	
	}
	printf("\n");
	for(i=0; i<=5; i++)
	{
		printf("%-7s", Classes[i]);
		for(j=0; j<=5; j++)
		{	
			printf("%8d", data[i][j]);
		}
		printf("\n");
	}
}
//Task 3 d
void displayClasses()
{
	int i,j;
	for(i=0; i<=5; i++)
	{
		printf("  %d-",i);
		printf("%-8s", Classes[i]);
	}
	printf("\nEnter the index corresponding to position of classes...\n");
	printf("Starting class\n");
	scanf("%d", &startclass),
	printf("Previous Destination class\n");
	scanf("%d", &prevdesclass);
	printf("destination class\n");
	scanf("%d", &desclass);
	printf("Then your track is.....\n");
	for(j=0; j<6; j++)
	{
		if(j==startclass)
		{
			printf("%s-->",Classes[j]);
		}
		if(j==prevdesclass)
		{
			printf("%s-->",Classes[j]);
		}
		if(j==desclass)
		{
			printf("%s",Classes[j]);
		}
	}
}
//Tsak 3 e
void distanceCovered()
{
	int DC, E;
	DC = data[startclass][prevdesclass] + data[prevdesclass][desclass];
	E = DC*5;
	printf("\nThe total distance to cover is %d\n", DC);
	printf("Your total energy covered is %d\n", E);
}

//Task 4 i
int main()
{
	displayDistance();
	displayClasses();
	distanceCovered();
	
	return 0;
}

