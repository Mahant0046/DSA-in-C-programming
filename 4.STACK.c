/*program to demonstrate the Stack*/
#include<stdio.h>
#define MAX 5
int st[MAX],top=-1;
void push(int st[],int val);
int pop(int st[]);
int peek(int st[]);
void display(int st[]);
main()
{
	int val,option,i,a[10];
	do
	{
		printf("\n****Main Menu*****");
		printf("\n1.PUSH");
		printf("\n2.POP");
		printf("\n3.PEEK");
		printf("\n4.DISPLAY");
		printf("\nEnter your Chice:");
		scanf("%d",&option);
		switch(option)
		{
			case 1://push the elements into the stack

		     	printf("\n Enter the number to be pushed on stack:");
			    scanf("%d",&val);
			    push(st,val);
			     break;
			case 2://pop the elements
			      val=pop(st);
			      if(val!=-1)
			      printf("\n The value deleted from stack is:%d",val);
			      break;
			case 3://To Show the element at the top of the stack
				  val=peek(st);   
				  if(val!=-1)
				   printf("\n The value stored at the top is:%d",val);
				   break;
			case 4://To display
				 display(st);
				 break;
		}
	}while(option!=5);
}

void push(int st[],int val)  //Function to push the elements into the stack
{	

	if(top == MAX-1)
		printf("\nSTACK IS OVERFLOW");
	else
	{
		top++;
		st[top]=val;
	}
}

int pop(int st[])
{
	int val;
	if(top==-1)
	{
		printf("\n STACK UNDERFLOW");
		return -1;
	}
	else
	{
		val=st[top];
		top--;
		return val;
	}
}

void display(int st[])  //To display all the elements in the stack
{
	int i;
	if(top==-1)
	printf("\n STACK IS EMPTY");
	else
	{
		for(i=top;i>=0;i--)
		 printf("\n%d",st[i]);
	}
}

int peek(int st[])   //to display the element at the top in stack
{
	if(top==-1)
	{
		printf("\nStack is EMPTY");
		return -1;
	}
	else
	return (st[top]);
}
