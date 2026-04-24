#include<stdio.h>

void main()
{
    int *p,i,n,a[30],key;
    printf("enter the size of array\n");
    scanf("%d",&n);
    printf("enter array elements\n");
    for(i=0;i<n;i++)
    {
      scanf("%d",&a[i]);
    }
    printf("enter the element to be searched\n");
    scanf("%d",&key);
    p=a;
    for(i=0;i<n;i++)
    {
        if(*p==key)
        {
          printf("item found in position %d",i+1);
        }
       p++;     
    }
    if(i==n)
    {
      printf("item not found\n");
    }
 }
