#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char council[15][6] = {"Bert", "Jeff", "Gary", "Neba", "Chang",
                     "Olga", "Nora", "Mary","Vera", "Rani",
			         "Neil", "Jill", "Cain", "Lara", "Bart"};
int size=15;

int position = 1;
typedef enum { FALSE, TRUE } Boolean;
Boolean found = FALSE;

void doDisplay(char Council[][6], int size)
{
    for(int i=0; i<size; i++)
	{
		printf("%-2d- %s\n", i+1, Council[i]);
	}	
}

void select_sort(char Council[][6], int size) 
{
	int min;
	char temp[6];
	for(int i=0; i<size-1; i++)
	{
		min = i;
		for(int j=i+1; j<size; j++)
		{
			if (strcmp(Council[j], Council[min])<0)
			{
				min = j;
			}
	    }
		if(min!=i)
		{	
			strcpy(temp, Council[i]);
			strcpy(Council[i], Council[min]);
			strcpy(Council[min], temp);
	    }
	}
}
void bin_search_rec(char Council[][6], char name[], int min, int max)
{
   int mid;
   if(min <= max)
   {
   	   mid = (min + max)/2;
   	   if(strcmp(Council[mid],name)==0)
   	   {
   	   	   position = mid;
   	   	   found = TRUE;
   	   }
   	   else if(strcmp(Council[mid],name)<0)
   	   {
   	   	   bin_search_rec(Council, name, mid+1, max);
	   }else
	   {
	   	bin_search_rec(Council, name, min, mid-1);
	   }
   }	
}
void bin_search(char Council[][6], char name[],int min,int max)
{
	bin_search_rec(Council, name, min, max);
	if(found == FALSE)
	{
		printf("Name not found");
	}
	else
	{
		printf("%s found at position %d", name, position+1);
	}
}
int main()
{
	char Name[6];
	printf("The names before sorting are :\n");
	doDisplay(council, size);
	select_sort(council, size);
    printf("After sorting the names are:\n");
	doDisplay(council, size);
	printf("Enter the name to search for:\n");
	gets(Name);
	bin_search(council, Name, 0, size-1);
    
   
	return 0;
}		   
