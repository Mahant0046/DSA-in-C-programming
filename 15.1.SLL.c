#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node *link;
};
typedef struct node *NODE;
NODE getnode()
{
   NODE x;
   x=(NODE)malloc(sizeof(struct node));
   if(x==NULL)
   {
      printf("out of memory\n");
      exit(0);
   }
   return x;
}
NODE insert(int item,NODE head)
{
  NODE temp;
  temp=getnode();
  temp->data=item;
  temp->link=head;
  return temp;
}
void display(NODE head)
{
  NODE cur;
  if(head==NULL)
  {
    printf("list is empty\n");
    return;
  }
  else
  printf("content of list\n");
  cur=head;
  while(cur!=NULL)
  {
     printf("%d",cur->data);
     cur=cur->link;
  }
 }
void main()
{
    int ch, item;
    NODE head=NULL;
    for(;;)
    {
       printf("enter your choice\n");
       printf("1.INSERT\t2.DISPLAY\t3.EXIT\n");
       scanf("%d",&ch);
       switch(ch)
       {
         case 1: printf("enter the item to be inserted\n");
                 scanf("%d",&item);
                 head=insert(item,head);
                 break;
         case 2: display(head);
                 break;
         case 3:exit(1);
         default: printf("invalid choice\n");
       }
    }
  }
