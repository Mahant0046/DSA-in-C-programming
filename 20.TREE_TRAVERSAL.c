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
      exit(0);
   }
   return x;
}
NODE insert(int item,NODE root)
{
  NODE temp,prev,cur;
  temp=getnode();
  temp->data=item;
  temp->rlink=NULL;
  temp->llink=NULL;
  if(root==NULL) return temp;
  prev=NULL;
  cur=root;
  while(cur!=NULL)
  {
     prev=cur;
     if(item<cur->data)
     {
       cur=cur->llink;
     }
     else
     {
       cur=cur->rlink;
     }
  }
  if(item<prev->data)
  {
      prev->llink=temp;
  }
  else
  {
      prev->rlink=temp;
  }
  return root;
}
void display(NODE root,int level)
{
  int i;
  if(root==NULL) return;
  display(root->rlink,level+1);
  for(i=0;i<level;i++)
  {
     printf("   ");
  }
  printf("%d\n",root->data);
  display(root->llink, level+1);
}
void main()
{
    int ch, item;
    NODE root=NULL;
    while(1)
    {
       printf("enter your choice\n");
       printf("1.INSERT\t2.PREORDER\t3.INORDER\t4.POSTOTDER\t5.EXIT\n");
       scanf("%d",&ch);
       switch(ch)
       {
         case 1: printf("enter the item to be inserted\n");
                 scanf("%d",&item);
                 root=insert(item,root);
                 break;
         case 2:if(root==NULL)
                {
                  printf("\n tree is empty\n");
                  break;
                }
                else
                {
                  printf("the given tree is\n");
                  display(root,1);
                  printf("preorder traversal is\n");
                  preorder(root);
                  printf("\n");
                }
                break;
         case 3:if(root==NULL)
                {
                  printf("\n tree is empty\n");
                  break;
                }
                else
                {
                  printf("the given tree is\n");
                  display(root,1);
                  printf("inorder traversal is\n");
                  inorder(root);
                  printf("\n");
                }
                break;   
         case 4:if(root==NULL)
                {
                  printf("\n tree is empty\n");
                  break;
                }
                else
                {
                  printf("the given tree is\n");
                  display(root,1);
                  printf("postorder traversal is\n");
                   postorder(root);
                  printf("\n");  
                }
                break;
         case 5: exit(1);
         default: printf("invalid choice\n");
       }
    }
  }
void preorder(NODE root)
{
  if(root!=NULL)
  {
   printf("%d\t",root->data);
   preorder(root->llink);
   preorder(root->rlink);
  }
}
void inorder(NODE root)
{
   if(root!=NULL) 
  {
    inorder(root->llink);
    printf("%d\t",root->data);
    inorder(root->rlink);
  }
}
void postorder(NODE root)
{
   if(root!=NULL)
   {
     postorder(root->llink);
     postorder(root->rlink);
     printf("%d\t",root->data);
   }
}
