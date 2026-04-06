#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Task 3 i
void read(int list[], int n)
{
	int guess;
	srand(time(0));
	for(int i=0; i<n; i++)
	{
		guess=rand()%100+1;
		list[i]=guess;
	}
}

//Task 3 ii
void minsum(int list[], int n)
{
	int min_sum, sum;
	min_sum=list[0]+list[1];
	for(int i=1; i<n; i++)
	{
		sum=list[i]+list[i+1];
		if(sum<min_sum)
		    min_sum=sum;
	}
	printf("\n The min sum btw items is %d\n", min_sum);
}

//Task 3 iii
void display(int list[], int n)
{
	for(int i=0; i<n; i++)
	{
		printf("%4d", list[i]);
	}
}

//Task 3 iv
int main()
{
	int List[100];
	int N;
	printf("Enter the size of your array");
	scanf("%d", &N);
	
	read(List, N);
	display(List, N);
	minsum(List, N);
	
}
