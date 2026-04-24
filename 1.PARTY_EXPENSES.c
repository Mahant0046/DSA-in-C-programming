#include<stdio.h>
#include<string.h>
#include<conio.h>

struct party
{
   int qty,price;
   char item[50];
} s[30];

void main()
{
     int i,n,sum=0, count, total=0;
    float amount;
 printf("enter the no of items\n");
 scanf("%d",&n);
printf("enter the item details\n");
for(i=0;i<n;i++)
{
   printf("item details are %d\n",i+1);
   printf("enter the item name\n");
   scanf("%s",s[i].item);
   printf("enter the price\n");
   scanf("%d",&s[i].price);
   printf("enter the quantity\n");
   scanf("%d",&s[i].qty);
}
 printf("\n item\t price\t qty \tsum\n");
for(i=0;i<n;i++)
{
 sum=(s[i].price)*(s[i].qty); 
printf("\n%s\t\t%d\t%d\t%d\n",s[i].item,s[i].price,s[i].qty,sum);
}
for(i=0;i<n;i++)
{
total=total+(s[i].price)*(s[i].qty);
}
printf("totalexpensesforparty=%dRs",total);
printf("enter the total no of freinds\n");
 scanf("%d", &count);
amount=(sum/count);
printf("individual expensive for party %f", amount);
}
