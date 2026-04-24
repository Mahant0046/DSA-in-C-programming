#include<stdio.h>
void insert();
void delete();
void display();
int r=-1,n,q[100],f=0,count=0;
void main()
{
    int ch;
    printf("enter the size of circular queue\n");
    scanf("%d",&n);
    while(1)
    {
       printf("enter your choice\n");
       printf("1.INSERT\t2.DELETE\t3.DISPLAY\t4.EXIT\n");
       scanf("%d",&ch);
       switch(ch)
       {
         case 1: insert();
                 break;
         case 2: delete();
                 break;
         case 3: display();
                 break;
         case 4:exit(1);
         default: printf("invalid choice\n");
       }
    }
  }
    void insert()
    {
       int item;
       if(count==n)
       {
          printf("circular queue is full\n");
       }
       else
       {
         printf("enter the item to be inserted\n");
         scanf("%d",&item);
         r=(r+1)%n;
         q[r]=item;
         count++;
       }
    }
    void delete()
    {
        if(count==0)
        {
           printf(" circular queue is empty\n");
        }
        else
        {
          printf("item deleted is %d",q[f]);
          f=(f+1)%n;
          count--;
        }
    }
    void display()
    {
        int i,f1;
        if(count==0)
        {
           printf("circular queue is empty\n");
        }
        else
        {
           printf("queue elements are\n");
           for(i=0,f1=f;i<count;i++)
           {
             printf("%d\t",q[f1]);
             f1=(f1+1)%n;
           }
        }
     }
