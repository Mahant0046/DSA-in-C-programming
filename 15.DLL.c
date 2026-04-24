#include<stdio.h>
#include<stdlib.h>
struct node
{
   int data;
   struct node *rlink;
   struct node *llink;
};
typedef struct node *NODE;
NODE getnode()
{
  NODE x;
  x=(NODE)malloc(sizeof(struct node));
  if(x==NULL)
 {
   printf("out of memory\n");
   exit(1);
 }
 return x;
}
NODE insert_front(int item,NODE head)
{
   NODE temp;
   temp=getnode();
   temp->data=item;
   temp->rlink=NULL;
   temp->llink=NULL;
   if(head==NULL) return temp;
   temp->rlink=head;
   head->llink=temp;
   return temp;
}
NODE insert_rear(int item,NODE head)
{
   NODE temp,cur;
   temp=getnode();
   temp->data=item;
   temp->rlink=NULL;
   temp->llink=NULL;
   if(head==NULL) return temp;
   cur=head;
   while(cur->rlink!=NULL)
   {
      cur=cur->rlink;
   }
   cur->rlink=temp;
   temp->llink=cur;
   return head;
}
NODE delete_front(NODE head)
{
  NODE temp;
  if(head==NULL) return NULL;
  if(head->rlink==NULL)
  {
     printf("item deleted is %d",head->data);
     free(head);
     return NULL;
  }
  temp=head->rlink;
  temp->llink==NULL;
  printf("item deleted is %d",head->data);
  free(head);
  return temp;
}
NODE delete_rear(NODE head)
{
  NODE cur,prev;
  if(head==NULL) return NULL;
  if(head->rlink==NULL)
  {
     printf("item deleted is %d",head->data);
     free(head);
     return NULL;
  }
  prev=NULL;
  cur=head;
  while(cur->rlink!=NULL)
  {
     prev=cur;
     cur=cur->rlink;
  }
  prev->rlink=NULL;
  printf("item deleted is %d",cur->data);
  free(cur);
  return head;
}
void display(NODE head)
{
  NODE cur;
  if(head==NULL)
  {
    printf("list is empty\n");
    return NULL;
  }
  cur=head;
  while(cur!=NULL)
  {
     printf("%d\t",cur->data);
     cur=cur->rlink;
  }
}
void main()
{
    int ch, item;
    NODE head=NULL;
    while(1)
    {
       printf("enter your choice\n");
       printf("1.INSERT REAR   2.DELETE FRONT  3.INSERT FRONT  4.DELETE REAR   5.DISPLAY  6.EXIT\n");
       scanf("%d",&ch);
       switch(ch)
       {
         case 1: printf("enter the item to be inserted\n");
                 scanf("%d",& item);
                 head=insert_rear(item,head);
                 break;
         case 2: head=delete_front(head);
                 break;
         case 3: printf("enter the item to be inserted\n");
                 scanf("%d",& item);
                 head=insert_front(item,head);
                 break;
         case 4: head=delete_rear(head);
                 break;
         case 5 : display(head);
                 break;
         case 6:exit(1);
         default: printf("invalid choice\n");
       }
    }
  }
