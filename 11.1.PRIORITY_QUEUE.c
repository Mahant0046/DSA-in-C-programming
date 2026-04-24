#include<stdio.h>
void insert();
void delete();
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
       int item,j;
       j=r;
       if(r==n-1)
       {
          printf("priority queue is full\n");
       }
       else
       {
         printf("enter the item to be inserted\n");
         scanf("%d",&item);
         while((j>=0) && item<q[j])
         {
            q[j+1]=q[j];
            j--;
         }
        q[j+1]=item;
        r++;
       }
    }
    void delete()
    {
        if(r==-1 || f>r)
        {
           printf("priority queue is empty\n");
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
           printf("priority queue is empty\n");
        }
        else
        {
           for(i=f;i<=r;i++)
           {
             printf("%d\t",q[i]);
           }
        }
     }
