#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
struct node *start=NULL;
void insert_at_begin(int);
void insert_at_end(int);
void traverse();
main()
{
	int choice,data;
		printf("\n1.Insert an element at beginning of list\n");
		printf("\n2.Insert an element at end of linked list\n");
		printf("\n3.Traverse linked list\n");
		printf("\n4.Exit\n");
	while(1)
	{
		printf("\nEnter your Choice:");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				printf("\n Enter value of elements:\n");
				scanf("%d",&data);
				insert_at_begin(data);
				break;
			case 2:
				printf("\n Enter value of elements:\n");
				scanf("%d",&data);
				insert_at_end(data);
				break;
			case 3:
				traverse();
				break;
			case 4:
				exit(0);
		}
	}
}
void insert_at_begin(int x)
{
	struct node *t;
	t=(struct node*)malloc(sizeof(struct node));
	if(start==NULL)
	{
		start=t;
		start->data=x;
		start->next=NULL;
		return;
	}
	t->data=x;
	t->next=start;
	start=t;
}
void insert_at_end(int x){
	struct node *t,*temp;
	t=(struct node*)malloc(sizeof(struct node));
	if(start==NULL)
	{
		start=t;
		start->data=x;
		start->next=NULL;
		return;
	}
	temp=start;
	while(temp->next!=NULL){
		temp=temp->next;
	}
		temp->next=t;
		t->data=x;
		t->next=NULL;
}

void traverse()
{
	struct node *t;
	t=start;
	if(t==NULL){
		printf("Linked list is Empty");
		return;
	}
	while(t->next!=NULL){
		printf("%d=>",t->data);
		t=t->next;
	}
	printf("%d\n",t->data);
}
