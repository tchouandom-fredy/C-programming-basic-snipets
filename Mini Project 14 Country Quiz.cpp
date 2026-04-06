#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

int main()
{
	char Table[10][10][15] = {{"Cameroon","Yaounde"}, {"France","Paris"},{"USA","Washington"},{"Nigeria","Lagos"},
	{"Ivory_Coast","Yamoussoukro"},{"Portugal","Lisbon"},{"Russia","Moscow"},{"Belgium","Brussel"},{"England","London"},
	{"Egypt","Cairo"}};
	 
	int random, correct=0, Tmarks=10;
	char answer[15];
	
	srand(time(NULL));
	
	for(int i=0; i<10; i++)
	{
		random = rand()%10;
		printf("What is the capital of %s\n", Table[random][0]);
		scanf("%d", answer);
		if(strcmp(Table[random][1], answer)==0) //Comparing user response and correct one
    	{
    		printf("correct lets Continue!\n");
    		correct++;  //mark increases if answer is correct
		}
		else
		{
			printf("Incorrect its capital is %s\n", Table[random][1]);
		}
		
	}
    printf("You scored %d/%d\n",correct,Tmarks); //Displaying final score on 10

	return 0;
}


