#include<stdio.h>
#include<string.h>
int lengthofstring(char *p);
void main()
{
    char str[100];
    int n;
    printf("enter your string\n");
    gets(str);
    n=lengthofstring(str);
    printf("length of the string is %d",n);
}
int lengthofstring(char *p)
{
   int count=0;
   while(*p!='\0')
   {
      count++;
      p++;
   }
  return count;
}
