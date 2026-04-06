#include<stdio.h>
main()
{
	int num,j,fact = 1;
	printf("enter a non negative number: \n");
	scanf("%d",&num);
	if(num == 0)
	{
		printf("factorial = %d", fact);
	}
	else if(num<0)
	{
		printf("Printf just non negative valuesb are accepted");
	}
	else
	{
	
	for(j=1;j<=num;j++) 
	{
		fact=fact*j;
    }
	printf("factorial of %d=%d\n",num,fact);
	}
}
