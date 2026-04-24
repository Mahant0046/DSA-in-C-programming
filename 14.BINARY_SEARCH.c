#include<stdio.h>
#include<stdlib.h>
void main()
{
   int *a,i,n,low,high,mid,key;
   printf("enter the size of array\n");
   scanf("%d",&n);
   a=(int*)malloc(sizeof(int)*n);
   if(a==NULL)
   {
      printf("out of memory\n");
   }
   printf("enter array elements\n");
   for(i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
   }
   printf("enter the item to be searched\n");
   scanf("%d",&key);
   low=0;high=n-1;
   while(low<=high)
   {
   mid=(low+high)/2;
   if(a[mid]==key)
   {
      printf("item found in position %d",mid+1);
      break;
   }
   else if(a[mid]<key)
   {
     low=mid+1;
   }
   else
   {
     high=mid-1;
   }
  }
  if(low>high)
  {
    printf("item not found\n");
  }
   
}
