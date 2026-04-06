#include<stdio.h>
#define MAX 10
int e, i, j;
void sort(int a[], int SIZE)
{
  for (i=0;i<SIZE;++i)
	{
		for (j=i+1;j<SIZE;++j)
		{
			if (a[i] > a[j])  //Sorting condition
			{
				e = a[i];   //Swaping Elements function 1
				a[i] = a[j];
				a[j] = e;
			}
		}
	}
	for (i=0;i<SIZE;++i)
	{
		printf("%d  ", a[i]);
	}	
}
void swap(int a[], int b[])
{
	printf("\nSwaping A and B gives\n");
	printf("A \t\t\t\ B\n");
	for (i=0;i<MAX;++i)
	{
		a[i]=a[i]+b[i];  //Swaping Elements Function 2
		b[i]=a[i]-b[i];
		a[i]=a[i]-b[i];
		
		printf("%d \t\t\t %d\n", a[i], b[i]);
	}	
}

int A[MAX] = {5, 3, 67, 2, 10, 45, 12, 43, 56, 8};  //Unsorted Arrays
int B[MAX] = {14, 2, 67, 20, 10, 45, 12, 43, 56, 8};

int main()
{
	printf("Array A sorted is\n");
	sort(A, MAX);
    printf("\nArray B sorted is\n");
	sort(B, MAX);
	
	swap(A, B);

	return 0;
}
