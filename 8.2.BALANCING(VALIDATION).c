/* Program to check an expression is valid or not*/
#include<stdio.h>
#include<stdlib.h>
#define MAX 4


int top=-1;
int stk[MAX];

// Function to push a character onto the stack
void push(char c)
{
  if(top==(MAX-1))
    printf("Stack Overflow \n"); 
  else
  {
    // Increment the top of the stack and store the character
    top=top+1;
    stk[top]=c;
  }
}

// Function to pop a character from the stack
char pop()
{
  if(top==-1)
    printf("\n Stack Underflow"); // Print an error message if the stack is empty
  else
    return(stk[top--]); // Return the top character and decrement the top of the stack
}

int main()
{
  char exp[MAX];
  char temp;
  int i;

  // Declare a flag variable to indicate whether the expression is valid or not
  int flag=1;

  printf("Enter an expression: ");

  gets(exp);

  // Iterate through the expression
  for(i=0; i<strlen(exp); i++)
  {
    if(exp[i]=='(' || exp[i]=='{' || exp[i]=='[')
      push(exp[i]); // Push the opening parenthesis onto the stack

    if(exp[i]==')' || exp[i]=='}' || exp[i]==']')
    {
      if(top==-1)
        flag=0; // Set the flag to 0 if the stack is empty

      else
      {
        // Pop the top character from the stack
        temp=pop();

        // Check if the popped character matches the current closing parenthesis
        if(exp[i]==')' && (temp!='('))
          flag=0; // Set the flag to 0 if the characters do not match

        if(exp[i]=='}' && (temp!='{'))
          flag=0; // Set the flag to 0 if the characters do not match

        if(exp[i]==']' && (temp!='['))
          flag=0; // Set the flag to 0 if the characters do not match
      }
    }
  }

  // Check if there are any remaining characters in the stack
  if(top>=0)
    flag=0; // Set the flag to 0 if there are remaining characters in the stack

  // Print the result
  if(flag==1)
    printf("\n Valid Expression"); // Print "Valid Expression" if the flag is 1
  else
    printf("\n Invalid Expression"); // Print "Invalid Expression" if the flag is 0

  return 0;
}

