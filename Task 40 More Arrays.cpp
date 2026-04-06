#include<stdio.h>
#include<stdlib.h>

int main()
{
	int size=5; //Array size
	int numbers[size] = {4, 6, 1, 5, 6};
	int sum = 0;
	float mean;  //Average of Array elements
	for(int i=0; i<size; i++)
	{
		printf("%d\n", numbers[i]); //displaying array elements
	}
	for(int i=0; i<size; i++)
	{
		sum = sum + numbers[i]; //Adding all Array Elements
	}	
	mean = sum/size;  //Calculating the mean
	printf("The mean of the numbers is %.1f", mean); //Displaying result
	return 0;
}


