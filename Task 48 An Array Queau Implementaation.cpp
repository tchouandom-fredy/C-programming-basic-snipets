
// ArrayQueue.c
//
// An array-based queue program with operations enqueue, dequeue, and isEmpty
// and isFull


#include <stdio.h>
#include <stdbool.h>

typedef enum { FALSE, TRUE } Boolean;

int queueSize = 5;  // capacity of queue
int front, back, size;             // index of slot for next element
int myQueue[5];

void initialize()  //   initialize front and back
{
    front = 0;
    back = queueSize-1;
    size = 0;
}
Boolean isFull()  //   Return true if queue is full, false otherwise.
{
    if(size == queueSize)
       return TRUE;
    else
	   return FALSE; 
}
Boolean isEmpty()  //   Return true if queue is empty, false otherwise.
{
    if(size == 0)
       return TRUE;
    else
	   return FALSE;   
}

void enqueue(int newItem)  //   put item on end of queue
{
   if(isFull() == TRUE)
   {
   	   printf("Queue is full!!");
   } 
   else
   {
       back = (back + 1) % queueSize;
       size++;
       myQueue[back] = newItem;
   }
}

int dequeue()  //   Remove and return element from front of queue
{
	if(isEmpty()==FALSE)
	{
        int data = myQueue[front];
        front = (front + 1) % queueSize;
        size--;
        return data;
    }
   
}

int main(){
    int i;
    initialize();
    
    //enqueue some stuff on the queue
    for(i=0; i<queueSize; i++){
        enqueue(i*2);
    }
    
    //dequeue and print
    //should print 0 2 4 6 8
    while(!isEmpty()){
         printf("%d ",dequeue()); 
    }
    printf("\n\n");
    
    //enqueue a few more things
    for(i=0; i<queueSize; i++){
        enqueue(i);
    }
    
    //should print 1 2 3 4 5
    while(!isEmpty()){
         printf("%d ",dequeue()); 
    }
    printf("\n");

    return 0;   
}



