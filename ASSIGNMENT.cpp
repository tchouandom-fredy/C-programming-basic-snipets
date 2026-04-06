#include<stdio.h>
#define MAX 10
int e, i, j;
void sortA(int a[], int SIZE)
{
  for (i=0;i<SIZE;++i)
	{
		for (j=i+1;j<SIZE;++j)
		{
			if (a[i] > a[j])
			{
				e = a[i];
				a[i] = a[j];
				a[j] = e;
			}
		}
	}
	for (i=0;i<SIZE;++i)
	  
	{
		printf("%d\n", a[i]);
	}	
}
void sortB(int a[], int SIZE)
{
  for (i=0;i<SIZE;++i)
  {
		for (j=i+1;j<SIZE;++j)
		{
			if (a[i] > a[j])
			{
				e = a[i];
				a[i] = a[j];
				a[j] = e;
			}
		}
	}
	for (i=0;i<SIZE;++i)
	{
		printf("%d\n", a[i]);
	}	
}
void swap(int a[], int b[])
{
	printf("Swaping A and B gives\n");
	printf("A \t\t\t\ B\n");
	for (i=0;i<MAX;++i)
	{
		a[i]=a[i]+b[i];
		b[i]=a[i]-b[i];
		a[i]=a[i]-b[i];
		
		printf("%d \t\t\t %d\n", a[i], b[i]);
	}
	
}
void display(int a[], int SIZE)
{
	printf("Array A is: ");
	for (i =0;i<SIZE;++i)
	{
		printf("%d  ", a[i]);
	}
}

int A[MAX] = {5, 3, 67, 2, 10, 45, 12, 43, 56, 8};
int B[MAX] = {14, 2, 67, 20, 10, 45, 12, 43, 56, 8};

int main()
{
	printf("Array A sorted is\n");
	sortA(A, MAX);
    printf("Array B sorted is\n");
	sortB(B, MAX-5);
	
	swap(A, B);
	
	display(A, MAX);
	return 0;
}








































