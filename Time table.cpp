#include<stdio.h>
#include<string.h>
#include<stdlib.h>

void Period(char DAY[], int *day, int START[], int STOP[], int SUB[], int *posi)
	{
		int num_sub, star, sto, sub;
    	printf("How many subjects do you read on %s\n", DAY);
        scanf("%d", &num_sub);
    	for(int j=1; j<=num_sub; j++)
    	{
		printf("What is your start and stop time for subject %d\n", j);
		scanf("%d%d", &star, &sto);
		START[*posi]=star;
		STOP[*posi]=sto;
		printf("Which subject do you do during this time(index by number from above)\n");
		scanf("%d", &sub);
		SUB[*posi]=sub;
		(*posi)++;
	    }
	    (*day)=*posi-1;
    }
void Display(char DAY[], int post, int day, int START[], int STOP[], int SUB[], char* SUBJECT[])
{
	printf("|%s   |", DAY);
	for(int i=post; i<=day; i++)
	{
		printf("%d-%d study %s |", START[i], STOP[i], SUBJECT[SUB[i]]);
	}
}    
    
int main()
{
	char* Day[20]={"Monday   ", "Tuesday  ", "Wednesday", "Thursday ", "Friday   ", "Saturday ", "Sunday   "};
	char* Subject[10][20];
	int Tonum_sub, start, stop, sub;
	int storestart[20], storestop[20], storesubindex[20], day[20];
	int mon, tues, wed, thur,fri, sat, sun;
	int pos=0, go=0;
	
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

   	Period(Day[0], &mon, storestart, storestop, storesubindex, &pos);
//   	Period(Day[1], tues, storestart, storestop, storesubindex, pos);
//   	Period(Day[2], wed, storestart, storestop, storesubindex, pos);
//   	Period(Day[3], thur, storestart, storestop, storesubindex, pos);
//   	Period(Day[4], fri, storestart, storestop, storesubindex, pos);
//   	Period(Day[5], sat, storestart, storestop, storesubindex, pos);
//   	Period(Day[6], sun, storestart, storestop, storesubindex, pos);
//    

	printf("\n\nHERE IS YOUR TIME TABLE\n");
	printf("_______________________________________\n");
//	printf("|%s   |", Day[0]);
//	for(int i=0; i<=mon; i++)
//	{
//		printf("%d-%d study %s |", storestart[i], storestop[i], Subject[storesubindex[i]]);
//	}
	Display(Day[0], go, mon, storestart, storestop, storesubindex, Subject);
	
	return 0;
}


