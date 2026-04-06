#include <stdio.h>
#include <string.h>

char* council[15] = {"Bert", "Jeff", "Gary", "Neba", "Chang",
              "Olga", "Nora", "Mary","Vera", "Rani",
			   "Neil", "Jill", "Cain", "Lara", "Bart"};
int size=15;
void doDisplay()
{
	printf("The names before sorting are :\n");
    for(int i=0; i<size; i++)
	{
		printf("%-2d- %s\n", i+1, council[i]);
	}	
}

void select_sort() 
{
	int min;
	char temp[7];
	for(int k=0; k<size-1; k++)
	{
		min = k;
		for(int j=k+1; j<size; j++)
		{
			if (strcmp(council[k], council[j])<0)
			{
				min = j;
			}	
		}
		if(min!=k)
			{
				strcpy(temp, council[k]);
				strcpy(council[k], council[min]);
				strcpy(council[min], temp);
		    }
	}
	printf("%s-7", council[0]);
}	

int main()
{
	doDisplay();
	select_sort();
	doDisplay();
   
	return 0;
}		   
