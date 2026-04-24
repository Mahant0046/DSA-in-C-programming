/*Program to implement Stack using linked list*/

#include <stdio.h>
#include <stdlib.h>

// Define a node structure for the linked list
struct node {
  int data;
  struct node *next;
};

// Initialize top pointer as NULL
*top = NULL;

// Function prototypes
void push(int);
void pop();
void display();

int main() 
{
  int choice, value;

  // Print the program title
  printf("\n***Stack using Linked List***\n");

  // Main loop
  while (1) {
    // Print the menu options
    printf("\n****MENU****\n");
    printf("1. Push \n2. POP \n3. Display \n4. Exit");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    // Switch statement to handle user choices
    switch (choice) {
      case 1:
        // If user chooses to push an element
        printf("Enter the value to be inserted: ");
        scanf("%d", &choice);
        push(choice);
        break;

      case 2:
        // If user chooses to pop an element
        pop();
        break;

      case 3:
        // If user chooses to display the stack
        display();
        break;

      case 4:
        // If user chooses to exit the program
        exit(0);

      default:
        // If user enters an invalid choice
        printf("\nWrong selection!!! please try again");
    }
  }

  return 0;
}

// Function to push an element onto the stack
void push(int value) {
  struct node *newNode;
  newNode = (struct node *)malloc(sizeof(struct node));
  newNode->data = value;

  // Check if the stack is empty
  if (top == NULL)
    newNode->next = NULL;
  else
    newNode->next = top;

  // Update the top pointer
  top = newNode;
  printf("\nInsertion is Success!!!\n");
}

// Function to pop an element from the stack
void pop() {
  // Check if the stack is empty
  if (top == NULL)
    printf("\nStack is Empty!!!\n");
  else {
    struct node *temp = top;
    printf("\nDeleted element: %d", temp->data);
    top = temp->next;
    free(temp);
  }
}

// Function to display the stack elements
void display() {
  // Check if the stack is empty
  if (top == NULL)
    printf("\nStack is Empty!!!\n");
  else {
    struct node *temp = top;
    while (temp != NULL) {
      printf("%d---->", temp->data);
      temp = temp->next;
    }
    printf("NULL\n");
  }
}

