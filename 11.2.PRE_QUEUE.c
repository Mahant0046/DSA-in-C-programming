#include<stdio.h>
#include<stdlib.h>
#define MAX 4
 void insert(int);
 void delete_element(int);
 void check(int);
 void display();
 int pri_que[MAX];
 int front=-1,rear=-1;
 main()
 {
 	int n,ch;
 	printf("\n1->Insert an element into queue");
 	printf("\n2->Delete an element from queue");
 	printf("\n3->Display queue Elements");
 	printf("\n4->Exit");
 	while(1)
 	{
 		printf("\n Enter your choice: ");
 		scanf("%d",&ch);
 		switch(ch)
 		{
 			case 1:
 				printf("\nEnter value to be Inserted: ");
 				scanf("%d",&n);
 				insert(n);
 				break;
 			case 2:
 				printf("\n Enter value to delete: ");
 				scanf("%d",&n);
 				delete_element(n);
 				break;
 			case 3:
 				display();
 				break;
 			case 4:
 				exit(0);
 			default:printf("\n Choice is incorrect,Enter a correct Choice");
		 }
	 }
 }
 
 void insert(int data)
 {
 	if(rear==MAX-1)
 	{
 		printf("\n Queue overflow no more elements can insert");
 		return;
	 }
	 if((front==-1)&&(rear==-1))
	 {
	 	front++;
	 	rear++;
	 	pri_que[rear]=data;
	 	return;
	 }
	 else
	 check(data);
	rear++;
 }
 
//Function to check priority and place element
void check(int data)
{
	int i,j;
	for(i=0;i<=rear;i++)
	{
		if(data>=pri_que[i])
		{
			for(j=rear+1;j>i;j--)
			{
				pri_que[j]=pri_que[j-1];
			}
			pri_que[i]=data;
			return;
		}
	}
	pri_que[i]=data;
}

//Function to delete an element from queue

void delete_element(int data)
{
	int i;
	if((front==-1)&&(rear==-1))
	{
		printf("\n Queue is empty no elements to delete");
		return;
	}
	for(i=0;i<=rear;i++)
	{
		if(data==pri_que[i])
		{
			for(;i<rear;i++)
			{
				pri_que[i]=pri_que[i+1];
			}
			rear--;
			if(rear==-1)
			  front=-1;
			return;
		}
	}
	printf("\n %d not found in queue to delete",data);
}

//Function to display queue elements
void display()
{
	if((front==-1)&&(rear==-1))
	{
		printf("\n Queue is empty");
		return;
	}
	for(;front<=rear;front++)
	{
		printf("\t%d",pri_que[front]);
	}
	front=0;
}


