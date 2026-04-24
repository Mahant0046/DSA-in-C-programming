#include<stdio.h>
void insert_rear();
void delete_front();
void insert_front();
void delete_rear();
void display();
int r=-1,n,q[100],f=0;
void main()
{
    int ch;
    printf("enter the size of queue\n");
    scanf("%d",&n);
    while(1)
    {
       printf("enter your choice\n");
       printf("1.INSERT REAR   2.DELETE FRONT  3.INSERT FRONT  4.DELETE REAR   5.DISPLAY  6.EXIT\n");
       scanf("%d",&ch);
       switch(ch)
       {
         case 1: insert_rear();
                 break;
         case 2: delete_front();
                 break;
         case 3: insert_front();
                 break;
         case 4: delete_rear();
                 break;
         case 5 : display();
                 break;
         case 6:exit(1);
         default: printf("invalid choice\n");
       }
    }
  }
    void insert_rear()
    {
       int item;
       if(r==n-1)
       {
          printf("queue is full\n");
       }
       else
       {
         printf("enter the item to be inserted\n");
         scanf("%d",&item);
         q[++r]=item;
       }
    }
    void delete_front()
    {
        if(r==-1 || f>r)
        {
           printf("queue is empty\n");
        }
        else
        {
          printf("item deleted is %d",q[f++]);
        }
    }
    void display()
    {
        int i;
        if(r==-1 || f>r)
        {
           printf("queue is empty\n");
        }
        else
        {
           for(i=f;i<=r;i++)
           {
             printf("%d\t",q[i]);
           }
        }
     }
     void insert_front()
     {
        int item;
        if(f==0 && r==-1)
        {
           printf("enter the item to be inserted\n");
           scanf("%d",&item);
           q[++r]=item;
           return;
        }
        if(f!=0)
        {
            printf("enter the item to be inserted\n");
            scanf("%d",&item);
            q[--f]=item;
            return;
        }
        else
        {
            printf("insertion not possible\n");
        }
     }
    void delete_rear()
    {
        if(r==-1 || f>r)
        {
           printf("queue is empty\n");
        }
        else
        {
           printf("item deleted is %d",q[r--]);
        }
     }
