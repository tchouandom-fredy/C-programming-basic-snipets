// *****************************************************************************
// ArrayQueue.c
//
// An array-based queue program with operations enqueue, dequeue, and isEmpty
// and isFull
//******************************************************************************

#include <stdio.h>

typedef enum { false, true } boolean;

int queueSize = 5;  // capacity of queue
int front, back;             // index of slot for next element
int myQueue[5];


//------------------------------------------------------------------------------
//   initialize front and back
//------------------------------------------------------------------------------
void initialize()
{
    
}

//------------------------------------------------------------------------------
//   put item on end of queue
//------------------------------------------------------------------------------
void enqueue(int newItem)
{
    
}

//------------------------------------------------------------------------------
//   Remove and return element from front of queue
//------------------------------------------------------------------------------
int dequeue()
{
    
}

//------------------------------------------------------------------------------
//   Return true if queue is empty, false otherwise.
//------------------------------------------------------------------------------
boolean isEmpty()
{
    
}

//------------------------------------------------------------------------------
//   Return true if queue is full, false otherwise.
//------------------------------------------------------------------------------
boolean isFull()
{
    
}

//------------------------------------------------------------------------------
//   A simple program that exercizez enqueue, dequeue, isFull and isEmpty.
//------------------------------------------------------------------------------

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
    print("\n");
    
    //enqueue a few more things
    for(i=0; i<queueSize; i++){
        enqueue(i);
    }
    
    //should print 1 2 3 4 5
    while(!isEmpty()){
         printf("%d ",dequeue()); 
    }
    print("\n");
    
    system("pause");
    return 0;   
}



