/*Program to convert infix to postfix*/
#include<stdio.h>
#include<stdlib.h>

char st[100];
int top=-1;
void push(char x)
{
  st[++top]=x;
}

char pop()
{
  if(top==-1)
    return -1;
  
  else
    return st[top--]; 
}

// Function to determine the priority of an operator
int priority(char x)
{
  if(x=='(')
    return 0; // Lowest priority for '('
  if(x=='+' || x=='-')
    return 1; // Medium priority for '+' and '-'
  if(x=='*' || x=='/')
    return 2; 
  return 0; 
}

int main()
{
  char exp[100];

  // Declare a pointer to traverse the expression
  char *e;

  // Declare a variable to store the popped character
  char x;

  // Prompt the user to enter an expression
  printf("Enter the expression: ");

  // Read the expression from the user
  scanf("%s",exp);

  // Print a newline character
  printf("\n");

  // Initialize the pointer to the start of the expression
  e=exp;

  // Traverse the expression until the end
  while(*e!='\0')
  {
    // Check if the current character is an alphanumeric character
    if(isalnum(*e))
      printf("%c",*e); // Print the character as it is

    // Check if the current character is an opening parenthesis
    else if(*e=='(')
      push(*e); // Push the '(' onto the stack

    // Check if the current character is a closing parenthesis
    else if(*e==')')
    {
      // Pop characters from the stack until an opening parenthesis is found
      while(x=pop()!='(')
        printf("%c",x);
    }
    else
    {
      // Check if the top of the stack has an operator with higher or equal priority
      while(priority(st[top])>=priority(*e))
        printf("%c",pop()); // Pop and print the operator

      push(*e); // Push the current operator onto the stack
    }

    // Move to the next character in the expression
    e++;
  }

  // Pop and print any remaining operators in the stack
  while(top!=-1)
  {
    printf("%c",pop());
  }
}
