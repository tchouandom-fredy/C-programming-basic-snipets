#include<stdio.h>
main()
{
	int i,j,fac;
	printf("enter the number: \n");
	scanf("%d",&i);
	if(i == 0)
	{
		printf("factorial = 1");
	}
	else
	{
	fac=1;
	for(j=1;j<=i;j++) 
	{
		fac=fac*j;
    }
	printf("factorial of %d=%d\n",i,fac);
	}
}
