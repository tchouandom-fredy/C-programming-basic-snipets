#include <stdio.h>
#include <stdlib.h>

int fib2(int n)  //Iterative fxn
{
	int fib[n+1];
	fib[0]=0;
	fib[1]=1;
	for(int i=2; i<=n; i++)
	{
		fib[i] = fib[i-1]+fib[i-2]; //term = sum of previous two terms 
	}
	return fib[n];
}

int fib1(int n) //Recursive fxn
{ 
 int f0 = 0;
 int f1 = 1;
 if(n<=1)
   return n;
 else
   printf("fin1(%d) = fib1(%d) + fib1(%d)\n", n, n-1, n-2);
   return fib1(n-1)+fib1(n-2);  //term = sum of previous two terms 
}

int main(){
    int n; 
    printf("Enter an integer for its nth fibonacci term: "); 
    scanf("%d",&n);
 
    printf("\nIt's nth Fibonacci term (from fib2()) is: %d",fib2(n));
    printf("\n\n");
    printf("\nIt's nth Fibonacci term (from fib1()) is: %d",fib1(n));
    printf("\n");
    
  
    return 0;   
}





