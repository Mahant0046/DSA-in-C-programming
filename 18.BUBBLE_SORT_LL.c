#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node *link;
};
typedef struct node *NODE;
void main()
{
  NODE temp1,temp2,t,head,newnode;
  int i,n,j,k;
  head=NULL;
  printf("enter the size of linked list\n");
  scanf("%d",&n);
  printf("enter the linked list elements\n");
  for(i=0;i<n;i++)
  {
     if(head==NULL)
     {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);
        newnode->link=NULL;
        head=newnode;
        temp1=head;
     }
     else
     {
        newnode=malloc(sizeof(struct node));
        scanf("%d",&newnode->data);
        newnode->link=NULL;
        temp1->link=newnode;
        temp1=newnode;
     }
   }
   for(i=0;i<n-1;i++)
   {
      temp1=head;
      temp2=temp1->link;
      for(j=0;j<n-i-1;j++)
      {
        if(temp1->data>temp2->data)
        {
          k=temp1->data;
          temp1->data=temp2->data;
          temp2->data=k;
        }
        temp1=temp2;
        temp2=temp2->link;
      }
    }
    printf("sorted linked list is\n");
    t=head;
    while(t!=NULL)
    {
       printf("%d\t",t->data);
       t=t->link;
    }
 }
