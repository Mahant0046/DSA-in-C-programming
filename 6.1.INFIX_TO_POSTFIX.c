#include<stdio.h>
#include<string.h>
void intopr( char [], char []);
int f(char);
int g(char);
void main()
{
  char infix[30], postfix[30];
  printf("enter infix expression\n");
  scanf("%s",infix);
  intopo(infix, postfix);
  printf("postfix expression is\n");
 printf("%s", postfix);
}
 void intopo( char infix[30], char postfix[30])
 {
   int top=-1,i,j=0;
   char s[30], symbol;
 s[++top]='#';
for(i=0;i<strlen(infix);i++)
{
   symbol=infix[i];
   while(f(s[top])>g(symbol))
  {
     postfix[j++]=s[top--];
    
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
    postfix[j++]=s[top--];
   }
  postfix[j]='\0';
 }
  int f(char symbol)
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
       case '#':return -1;
       default :return  8;
  }
}
  
  int g(char symbol)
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
       case '(':return 9;
       case ')':return 0;
       default :return 7 ;
    }
  }
