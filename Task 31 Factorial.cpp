#include<stdio.h>
main()
{
	int num, fact=1, j=1;
    printf("enter a non negative number: \n");//Getting user number
	scanf("%d",&num);
	while(num<0)   //Keeps asking until number entered is positive
	{
		printf("enter a non negative number: \n");
    	scanf("%d",&num);
	}
	while(j<=num) //Computing the factorial
	{
		if(num==0)
			printf("%d factorial is %d", num, fact);
		else
		fact=fact*j;   //Multiplint each num until the number entered is reached
		j++;
	}
    printf("%d factorial is %d", num, fact); //Display factorial of required number
    
    return 0;
}
