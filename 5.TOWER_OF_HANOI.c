#include<stdio.h>
int count;
void tower(int,char,char,char);
void main()
{
  int n;
  char A,B,C;
  printf("enter the number of discs\n");
  scanf("%d",&n);
  tower(n,'A','B','C');
  printf("total number of moves is %d", count);
}
void tower(int n,char A, char B, char C)
{
 if(n>0)
{
  tower(n-1,A,C,B);
  printf("move disc %d from %c to %c\n",n,A,C);
  count++;
  tower(n-1,B,A,C);
}
}
