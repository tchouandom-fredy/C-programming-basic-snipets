#include <stdio.h>
#include <math.h>
int n;
int Array[5][5];

int Top=0,Bottom=n-1,Left=0,Right=n-1;
int K=1;

void FillRowForward(int A[][5], int top, int left, int right, int *z)
{
	for(int i=left; i<=right; i++)
	{
    	A[top][i]=*z;
		++*z;
	}
}
void FillRowBackward(int A[][5], int bottom, int left, int right, int *z)
{
	for(int i=right; i>=left; i--)
	{
		A[bottom][i]=*z;
		*z = *z +1;
	}
}
void FillColumnDownward(int A[][5], int top, int bottom, int right, int *z)
{
	for(int i=top; i<=bottom; i++)
	{
		A[i][right]=*z;
		*z = *z +1;
	}
}
void FillColumnUpward(int A[][5], int top, int bottom, int left, int *z)
{
	for(int i=bottom; i>=top; i--)
	{
		A[i][left]=*z;
		*z = *z +1;
	}
}
void display(int A[][5])
{
	for(int i=0; i<5; i++)
	{
		for(int j=0; j<5; j++)
		{
			printf("%8d", A[i][j]);
		}
		printf("\n");
	}
	printf("__________________________________________\n");
}

int main()
{
	printf("enter a number:\n");
	scanf("%d",&n);
 while(K<=n*n)	
 {
	FillRowForward(Array, Top, Left, Right, &K);
	Top++;
	display(Array);
	FillColumnDownward(Array, Top, Bottom, Right, &K);
	Right--;
	display(Array);
	FillRowBackward(Array, Bottom, Left, Right, &K);
	Bottom--;
	display(Array);
	FillColumnUpward(Array, Top, Bottom, Left, &K);
	Left++;
	display(Array);
}
	return 0;
}





