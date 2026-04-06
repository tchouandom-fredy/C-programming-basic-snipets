#include<stdio.h>
#include<stdlib.h>

int Array[100][100]={0};

void LeadingDiagonal(int A[][100], int row)
{
	for(int i=0; i<row ; i++)
	{
	   for(int j=0; j<row ; j++)
	   {
	   	   if (i==j)
	   	   {
	   	   	  A[i][j] = 1;
		   } }	}
} 
void LeadingColumn(int A[][100], int row)
{
	for(int i=0; i<row ; i++)
	{
	   for(int j=0; j<row ; j++)
	   {
	   	  if(j==0)
	   	  {
	   	  	 A[i][j]=1;
		  }
		  else if(j!=0 && i!=j)
		  {
		  	A[i][j]=0;
		  } } }
}
void OtherElements(int A[][100], int row)
{
	for(int i=0; i<row ; i++)
	{
		for(int j=1; j<row ; j++)
		{
			if(j<i)
			{
				A[i][j]=A[i-1][j]+ A[i-1][j-1];
			} } }
}
void Display(int A[][100], int row)
{
	int column = row;
	int trg = 1;
	for(int i=0; i<row ; i++)
	{
		for(int j=0; j<trg ; j++)
		{	
		   printf("%-5d",A[i][j]);	
		} printf("\n\n");
		trg++;
	}
}
int main()
{
	int power, pow;
	printf("Enter the power of your expansion to get its pascal Expansion\n");
	scanf("%d", &pow);
	power=pow+1;
	printf("Filling Leading Diagonals:\n");
	LeadingDiagonal(Array, power);
	Display(Array, power);
	printf("Filling Leading Column:\n");
	LeadingColumn(Array, power);
	Display(Array, power);
	printf("Filling Other Elements:\n");
    OtherElements(Array, power);
	Display(Array, power);
return 0;	
}







