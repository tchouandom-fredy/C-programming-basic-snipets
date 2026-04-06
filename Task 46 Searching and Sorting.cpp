#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//   Searching.c 
//   contain routines to create, fill, sort, and search in a list of integers.
//   Also provide a menu-driven tester for the Integer List routines . 

int intList[10]; //values in the list 
int listLength = 10;
//fill array with integers between 1 and 100, inclusive 
void randomize() 
{   int i;
    for (i=0; i<listLength; i++)  
    intList[i] = rand() % 100 + 1; 
} 
//print array elements with indices 
void print() 
{ 
    int i;
    for (i=0; i<listLength; i++)  
        printf("%d:\t%d\n", i , intList[i]);  
} 
//return the index of the first occurrence of target in the list.  
//return -1 if target does not appear in the list 
int linearSearch(int target) 
{ 
    int location = -1;
    int i;  
    for (i=0; i<listLength && location == -1; i++) 
        if (intList[i] == target) 
           location = i; 
    return location; 
} 
//sort the list into ascending order using the selection sort algorithm 
void selectionSort() 
{ 
    int minIndex;
    int i, j, temp;  
    for (i=0; i < listLength-1; i++) 
        {  
             //find smallest element in list starting at location i 
             minIndex = i;  
             for (j = i+1; j < listLength; j++) 
                 if (intList[j] < intList[minIndex]) 
                    minIndex = j; 
                     
             //swap list[i] with smallest element 
             temp = intList[i]; 
             intList[i] = intList[minIndex];
             intList[minIndex] = temp; 
        }
}
void replaceFirst(int oldVal, int newVal)
{
	int pos;
	pos = linearSearch(oldVal); //position of old value in array
	if(pos != -1) //If element exists in array
	{
       intList[pos] = newVal;  //Replace it by new value
    }
}
int mySearch(int target, int occurence[])
{
	int j;
	for(j=0; j<listLength; j++)
	{
		if(target==intList[j])
			occurence[j]=j;
		else
		    occurence[j]=-1;	
	}
}
void replaceAll(int oldVal, int newVal)
{
	int occursAt[10], s;
	mySearch(oldVal, occursAt);
	for(s=0; s<listLength; s++)
	{
		if(occursAt[s] != -1)
		intList[s] = newVal;
	}
}
int BinarySearch(int list[], int target, int size)
{
	int low=0, high=size-1, mid;
	
	while(low <= high)
	{
		mid = (low + high)/2;
		if(target==list[mid])
	    	return mid;
		else if(target < list[mid])
		    high = mid-1;
	   	else 
		    low = mid+1;
	}
	return -1;
}
void SelectionSortDecreasing()
{
	int i, j, min, temp;
	for(i=0; i<listLength-1; i++)
	{
		min=i;
		for(j=i+1; j<=listLength; j++)
			if(intList[j] > intList[min])
			   min = j;
		if(min!=i)
		{
	    	temp = intList[i];
		    intList[i] = intList[min];
		    intList[min] = temp; 
	   }
	}
}
void BubbleSort()
{
	int i, j, temp;
	for(i=0; i<listLength-1; i++)
	{
		for(j=0; j<listLength-1-i; j++)
		{
			if(intList[j] > intList[j+1])
			{
			   temp = intList[j];
		       intList[j] = intList[j+1];
		       intList[j+1] = temp;
		    }
		}
	}
}
void InsertionSort()
{
	int i, j, key;
	for(i=1; i<listLength; i++)
	{
		key = intList[i];
		j = i-1;
		while(j>=0 && intList[j] > key)
		{
			intList[j+1]=intList[j];
			j=j-1;	
		}
		intList[j+1]=key;
	}
}
int partition(int list[], int low, int high)
{
	int left, right, temp;
	int pivot_item;
	left=low;
	pivot_item=list[low];
	right=high;
	while(left<high)
	{
		while(list[left] <= pivot_item)
		     left++;
		while(list[right] > pivot_item)
		     right++;
		if(left < right)
		{
			temp = list[left];
			list[left] = list[right];
			list[right] = temp;
		}	      
	}
	list[low] = list[right];
    list[right] = pivot_item;
    
    return right;
}
void QuickSort(int List[], int low, int high)
{
	 int pivot; 
	 if(high    > low) 
	 {
	 	pivot=partition(intList, low, high);
	 	QuickSort(intList, low, pivot-1);
	 	QuickSort(intList, pivot+1, high);
	 }
}
// Do what the menu item calls for 
void dispatch(int choice) 
{ 
    int loc;
    int item;
	int oldV, newV; 
    switch(choice) 
        { 
        case 0: 
             printf("Bye!\n"); 
             break; 
        case 1: 
             randomize(); 
             break; 
        case 2: 
             selectionSort(); 
             break; 
        case 3: 
             printf("Enter the value to look for: ");  
             scanf("%d",&item);
             loc = linearSearch(item); 
             if (loc != -1) 
                printf("Found at location %d\n" , loc); 
             else 
                  printf("Not in list\n"); 
             break; 
        case 4: 
             print();  
             break;
		case 5: 
		     printf("Enter the value you wish to replace\n");
		     scanf("%d", &oldV);
			 printf("Enter the new value\n");
			 scanf("%d", &newV);
			 replaceFirst(oldV, newV);
			 print();
			 break;
	    case 6:
		     printf("Enter the value you wish to replace\n");
		     scanf("%d", &oldV);
			 printf("Enter the new value\n");
			 scanf("%d", &newV);
			 replaceAll  (oldV, newV);
			 print();
			 break;
		case 7:
		     printf("Enter the value you search for\n");
			 scanf("%d", &item);
			 loc = BinarySearch(intList, item, listLength);	
			 if (loc != -1) 
                printf("Found at location %d\n" , loc); 
             else 
                  printf("Not in list\n"); 
             break;	  
		case 8:
			  SelectionSortDecreasing();
			  print();
			  break;
		case 9:
			  BubbleSort();
			  print();
			  break;
		case 10:
			  InsertionSort();
			  print();
			  break;
		case 11:
			  QuickSort(intList, 0, listLength-1);
			  print();
			  break;	  	  	  	  
        default: 
                 printf("Sorry, invalid choice\n"); 
        } 
} 

// Print the user's choices 
void printMenu() 
{ 
    printf("\n   Menu   \n");  
    printf("   ====\n"); 
    printf("0: Quit\n"); 
    printf("1: Initialise the list (** do this first!! **)\n");  
    printf("2: Sort the list using selection sort\n");  
    printf("3: Find an element in the list using linear search\n"); 
    printf("4: Print the list\n");
	printf("5: Replace a Value\n");
	printf("6: Replace a Value every times it appears\n");
	printf("7: Find an element in the list using Binary search\n"); 
	printf("8: Sort the list using selection sort\n");
	printf("9: Sort the list using BubbleSort sort\n");
	printf("10: Sort the list using Insertion sort\n");
	printf("11: Sort the list using Quick sort\n");
    printf("\nEnter your choice: "); 
} 

// Create a list, then repeatedly print the menu and do what the 
// user asks until they quit
int main() 
{ 
    srand(time(NULL));
    int choice;
    printMenu(); 
    scanf("%d", &choice);
    while (choice != 0) {  
          dispatch(choice); 
          printMenu(); 
          scanf("%d", &choice); 
    } 
    
    system("pause");
    return 0;   
} 
