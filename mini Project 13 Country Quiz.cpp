#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
int main()
{
	
	char country[10][20]; //Array storing Countries
	char capital[10][20]; //Array storing Capitals
	char ans[20];         //Array storing user response
	int i,j,m,tmark=10,cor;


	for (i=0;i<10;i++) //Getting all Countries and Captals from User
	{
		printf("Enter country %d\n",i+1);
		scanf("%s",&country[i]);
		printf("Enter the capital of %s\n",country[i]);
		scanf("%s",&capital[i]);
		
    }
    for (j=1;j<=tmark;j++)
    {
    	srand(time(0));
    	int m=rand()%10; //Gessing a random country to ask tu user

    	printf("\nWhat is the capital of %s?\n",country[m]); //Asking Question
    	scanf("%s",&ans);  //Asking user capital of randomly generated country
    
    	if(strcmp(ans, capital[m])==0) //Comparing user response and correct one
    	{
    		printf("correct lets Continue!\n");
    		cor++;  //mark increases if answer is correct
		}
		else
		{
			printf("Incorrect its capital is %s\n", capital[m]);
		}
	}
	printf("You scored %d/%d\n",cor,tmark); //Displaying final score on 10

	return 0;
}








