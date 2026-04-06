#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

typedef enum { FALSE, TRUE } Boolean;  

int stackSize = 5;  // capacity of stack
int top, Element;             // index of slot for next element
int myStack[5];

void initialize()  //   initialize top
{
    top = 0;
}
Boolean isFull()  //   Return true if stack is full, false otherwise.
{
    if(top == stackSize)
    return TRUE;
    else
    return FALSE;
}
Boolean isEmpty()  //   Return true if stack is empty, false otherwise.
{
   if(top == 0) 
   return TRUE;
   else
   return FALSE;
}

int push(int newItem)  //   Adds element to top of stack if it's not full, else does nothing
{
    if(isFull() == TRUE)
    {
    	printf("Stack is Full !!!");
	}
	else
	{
		myStack[top] = newItem;
		top++;
		Element = myStack[top];
	}
}
int pop()    //   Remove and return value at top of stack. If stack is empty it prints a 
{
    if(isEmpty()==TRUE)
    {
    	printf("Stack is Empty !!!");
	}
	else
	{
		top--;
	    Element = myStack[top];
	}
	return Element;
}

int main(){    //  A simple program that exercizez push, pop, isFull and isEmpty.
    int i;
    initialize();
      
    //push some stuff on the stack
    for(i=0; i<stackSize; i++){
        push(i*2);
    }
    
    //pop and print
    //should print 8 6 4 2 0
    while(!isEmpty()){
         printf("%d ",pop()); 
    }
    printf("\n\n");
    
    //push a few more things
    for(i=0; i<stackSize; i++){
        push(i);
    }
    
    //should print 5 4 3 2 1
    while(!isEmpty()){
         printf("%d ",pop()); 
    }
    
	return 0;   
}

