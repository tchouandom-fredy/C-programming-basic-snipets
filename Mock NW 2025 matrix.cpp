#include <stdio.h>
int A[10][10], B[10][10];
int C[10][10]={0};

void AddMatrix(int a[][10],int b[][10],int c[][10], int n)
{
	for(int i =0; i<n; i++)
	{
		for(int j =0; j<n; j++)
		{
			c[i][j] = a[i][j] + b[i][j];
		}
	}
}
void SubMatrix(int a[][10],int b[][10],int c[][10], int n)
{
	for(int i =0; i<n; i++)
	{
		for(int j =0; j<n; j++)
		{
			c[i][j] = a[i][j] - b[i][j];
		}
	}
}
void GetMatrix(int m[][10], int n)
{
	int num;
	printf("Enter the elements of the matrix one column after the other:\n");
	for(int i =0; i<n; i++)
	{
		for(int j =0; j<n; j++)
		{
			scanf("%d", &num);
			m[i][j] = num;
		}
	}
}
void PrintMatrix(int m[][10], int n)
{
	for(int i =0; i<n; i++)
	{
		for(int j =0; j<n; j++)
		{
			printf("%-3d", m[i][j]);
		}
		printf("\n");
	}
}
void MultiplyMatrix(int a[][10],int b[][10],int c[][10], int n)
{
	for(int i =0; i<n; i++)
	{
		for(int j =0; j<n; j++)
		{
			c[i][j] = a[i][0]*b[0][j]+a[i][1]*b[1][j]+a[i][2]*b[2][j];
		}
	}
}
int main()
{
	int sizeA, sizeB, choice;
	printf("Enter the size of your matrix A:\n");
	scanf("%d", &sizeA);
	GetMatrix(A, sizeA);
	printf("The elements of A are:\n");
	PrintMatrix(A,sizeA);
	
	printf("Enter the size of your matrix B:\n");
	scanf("%d", &sizeB);
	GetMatrix(B, sizeB);
	printf("The elements of B are:\n");
	PrintMatrix(B,sizeB);
	
    printf("Enter a Choice from the list below\n");
	printf("1. Addition\n");
	printf("2. Substaction\n");
	printf("3. Multiplication\n");
	scanf("%d", &choice);
	
	switch(choice){
		
	case 1: if(sizeA==sizeB)
	        {
	        	AddMatrix(A,B,C,sizeA);
	        	printf("The elements of result Matrix C are:\n");
	        	PrintMatrix(C,sizeA);
			}
			else{printf("Matrices cant be Added\n");}
			break;
	case 2: if(sizeA==sizeB)
	        {
	        	SubMatrix(A,B,C,sizeA);
	        	printf("The elements of result Matrix C are:\n");
	        	PrintMatrix(C,sizeA);
			}
			else{printf("Matrices cant be Substracted\n");}
			break;
	case 3: if(sizeA==sizeB)
	        {
	        	MultiplyMatrix(A,B,C,sizeA);
	        	printf("The elements of result Matrix C are:\n");
	        	PrintMatrix(C,sizeA);
			}
			else{printf("Matrices cant be Multiplied\n");} 
			break;		
	default: printf("Invalid option");
	         break;
    }
	return 0;
}

























