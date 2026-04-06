#include <stdio.h>
#include <stdlib.h>
int main()
{
	int i, mean, S=0, SIZE=5;
	int number[5] = {4, 6, 1, 5, 6};
    for(i=0;i<SIZE;i++)
	{
	   S+=number[i];
	   printf("%d\n", S);	
	}
    printf("\nThe Mean of the elements is:\n");
	mean = S/ SIZE
	
	printf("\n\n %d", mean);
	
	return 0;
}
