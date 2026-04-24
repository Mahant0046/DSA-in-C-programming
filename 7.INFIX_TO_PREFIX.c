#include<stdio.h>
#include<string.h>
void intopr( char [], char []);
int f(char);
int g(char);
void strrev(char []);
void main()
{
  char infix[30], prefix[30];
  printf("enter infix expression\n");
  scanf("%s",infix);
  intopo(infix, prefix);
  printf("prefix expression is\n");
 printf("%s", prefix);
}
 void intopo( char infix[30], char prefix[30])
 {
   int top=-1,i,j=0;
   char s[30], symbol;
 s[++top]='#';
 strrev (infix);
for(i=0;i<strlen(infix);i++)
{
   symbol=infix[i];
   while(f(s[top])>g(symbol))
  {
     prefix[j++]=s[top--];
    
  }
  if(f(s[top])!=g(symbol))
 {    
   s[++top]=symbol;
 }
 else 
{
     top--;
 }
}
 while(s[top]!='#')
  {
    prefix[j++]=s[top--];
   }
  prefix[j++]='\0';
  strrev(prefix);
 }
  int f(char symbol)
  {
     switch(symbol)
    {
      
       case '+': 
       case '-':return 1;
       case '%':
       case '*':
       case '/':return 3;
       case '$':
       case '^':return 6;
       case ')':return 0;
       case '#':return -1;
       default :return  8;
  }
}
  
  int g(char symbol)
  {
     switch(symbol)
    {
      
       case '+': 
       case '-':return 2;
       case '%':
       case '*':
       case '/':return 4;
       case '$':
       case '^':return 5;
       case '(':return 0;
       case ')':return 9;
       default :return 7 ;
    
  }
}
  void strrev(char str[])
     {
       int t,len,i;
      len=strlen(str);
      for(i=0;i<len/2;i++)
      {
        t=str[i];
         str[i]=str[len-i-1];
         str[len-i-1]=t;
      }
   }
