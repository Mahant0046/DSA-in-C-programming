#include<stdio.h>
void quicksort(int *a,int,int);
int partition(int *a,int,int);
void main()
{
  int a[20],i,n;
  printf("enter the size of array\n");
  scanf("%d",&n);
  printf("enter the array elements\n");
  for(i=0;i<n;i++)
  {
      scanf("%d",&a[i]);
  }
  quicksort(a,0,n-1);
  printf("sorted array is\n");
  for(i=0;i<n;i++)
  {
      printf("%d\t",a[i]);
  }
}
void quicksort(int *a,int low,int high)
{
   int j;
   if(low<high)
   {
    j=partition(a,low,high);
    quicksort(a,low,j-1);
    quicksort(a,j+1,high);
   }
}
int partition(int *a,int low,int high)
{
   int i,j,pivot,temp;
   i=low+1,j=high,pivot=a[low];
   while(1)
   {
    while(i<j && pivot>=a[i])
    {
      i++;
    }
    while(pivot<a[j])
    {
     j--;
    }    if(i<j)
    {
       temp=a[i];
       a[j]=a[i];
       a[i]=temp;
     }
     else 
     {
        temp=a[low];
        a[low]=a[j];
        a[j]=temp;
      }
      return j;
    }
   
 }
