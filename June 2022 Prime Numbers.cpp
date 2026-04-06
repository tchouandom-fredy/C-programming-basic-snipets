#include <stdio.h>
#include <stdio.h>
#include <math.h>

void Initialise(int T[], int n)
{
	for(int i=0; i<n; i++)
	{
		T[i]=i+1;
	}
	T[0]=0;	
}
int VerifyPrime(int x)
{
	if(x!=0)
	{
	    for(int j=x-1; j>0; j--)
	    {
	    	if(x%j == 0 && j!=1)
	    	return 0;
	    }
	    return x;
    }
}
void SettoZero(int T[], int n, int y)
{
		for(int k=y; k<n; k++)
		{
			if(T[k]%y==0)
			  T[k]=0;
		}
}
void doDisplay(int T[], int n)
{
	for(int a=0; a<n; a++)
	{
		if(T[a]!=0)
		{
			printf("%d\n", T[a]);
		}
	}
}
int main()
{
	int Tab[100];
	int rootN, N;
	
	printf("Enter your range of numbers\n");
	scanf("%d", &N);
	Initialise(Tab, N);
	rootN = sqrt(N);
	
	for(int num=1; num<=rootN; num++)
	{
		int t = VerifyPrime(Tab[num]);
		if(t!=0)
		{
		    SettoZero(Tab, N, t);
	    }
	}
	printf("The prime numbers from 1 to %d excluding 1 are\n", N);
	doDisplay(Tab, N);
	
	return 0;
}



































