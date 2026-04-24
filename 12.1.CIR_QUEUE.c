//Program to implement a circular queue
#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;
void insert(void);
int del(void);
int peek(void);
void display(void);
main()
{
	int option,val;
	do{
		printf("\n****MAIN MENU****");
		printf("\n 1. Insert an Element");
        printf("\n 2. Delete an Element");
		printf("\n 3. Peek Element is:");
		printf("\n 4. Display an Element");
		printf("\n 5. EXIT");
		printf("\n 1. Enter Your option :");
		scanf("%d",&option);
		switch(option)
	{
  case 1: insert();
 		 break;
  case 2: val=del();
		if(val != -1)
		printf("\n The Number deleted is : %d", val);
		break;
  case 3: val = peek();
		if(val != -1)
		printf("\n The first value in queue is: %d", val);
		break;
case 4: display();
		break;
	}
 }
while(option != 5);
}

//Function to insert the elements
void insert()
{
	int num;
	printf("\n Enter the number to be inserted in the queue:");
	scanf("%d",&num);
	if((front==0 && rear==MAX-1)|| rear==front-1)
		printf("\n\t OVERFLOW");
	else if(front==-1 && rear==-1)
		{
			front=rear=0;
			queue[rear]=num;
		}
	else if(rear==MAX-1 && front!=0)
		{
			rear=0;
			queue[rear]=num;
		}
	else
		{
			rear++;
			queue[rear]=num;
		}
	
}
//Function to Delete the elements in the Queue.
int del(){
	int val;
	if(front==-1 && rear==-1)
	{
		printf("\n\tUNDERFLOW\n");
		return -1;
	}
	val=queue[front];
	if(front==rear)
	 front=rear=-1;
	else
	{
		if(front==MAX-1)
			front=0;
			else
			 front++;
	}
	return val;
}
//Function to print front element
int peek()
{
	if(front==-1 && rear==-1)
	{
		printf("\n QUEUE IS EMPTY");
		return -1;
	}
	else
	{
		return queue[front];
	}
}

//Function to display all the elements in the queue.
void display()
{
	int i;
	if(front==-1 && rear==-1)
		printf("\n QUEUE IS EMPTY");
	else{
		if(front<=rear)
		{
			for(i=front;i<=rear;i++)
				printf("\t %d",queue[i]);
		}
		else{
			for(i=front;i<MAX;i++)
				printf("\t %d",queue[i]);
			for(i=0;i<=rear;i++)
				printf("\t %d",queue[i]);
		}
	}
}
