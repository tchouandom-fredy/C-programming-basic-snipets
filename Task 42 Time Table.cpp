#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
	char SUB[50][10]; //Array to store subject title
	char mon[10] = "Monday", tues[10] = "Tuesday",
	     wed[10] = "Wednesday",thurs[10] = "Thursday", //Week Days
		 fri[10] = "Friday";

	char PERIOD[][20]={"Period 1", "Period 2", "Period 3",
	                   "Period 4", "Period 5", "Period 6",
					   "Period 7",  "Period 8", "Period 9", "Period 10" };
	 
	char space[10] = " ";
	int i, per=1, day=1;
	for(i=0; i<50; i++)  
	{
	   if(per > 10)
	   {
	   	   per=1;
	   	   day++;
	   }    //Filling each period with appropriate subject
	   printf("Enter period %d of Day %d : \n", per, day);
	   scanf("%s", SUB[i]);
	   per++;	
    }	 	 
    printf("Your Time Table is below...\n");  //Displaying the time table
    printf("%-12s %-12s %-12s %-12s %-12s %-12s\n", space, mon, tues, wed, thurs, fri);
    printf("___________________________________________________________________________\n");
    for(int j=0; j<10; j++)  //Displaying the time Table
    {
    	printf("%-12s %-12s %-12s %-12s %-12s %-12s\n", PERIOD[j], SUB[j], SUB[10+j], SUB[20+j], SUB[30+j], SUB[40+j]);
	}
    return 0;
}






