/*Program to Delete the elements in the linked list*/
#include<stdio.h>
#include<stdlib.h> 

// Define a struct to represent a node in the linked list
struct node 
{
  int data; 
  struct node *next;
};

// Global variable to store the start of the linked list
struct node *start=NULL;

// Function prototypes
void display(); // function to display the linked list
void dfbegin(); // function to delete an element from the beginning
void dfend(); // function to delete an element from the end
void insert(int); // function to insert an element into the list

// Global variable to keep track of the number of elements in the list
int count=0;

// Main function
main()
{
  int choice, data; // variables to store user input

    printf("1. To create the linked list.\n");
    printf("2. Delete an element from the beginning.\n");
    printf("3. Delete an element from the end.\n");
    printf("4. Display linked list.\n");
    printf("5. Exit.\n");
 while(1){
	 printf("Enter your choice: ");
    scanf("%d", &choice);
    
    switch(choice)
    {
      case 1: 
        printf("Enter the value of elements: \n");
        scanf("%d", &data);
        insert(data); // call insert function to add element to list
        break;
      
      case 2: 
        dfbegin(); // call dfbegin function to delete element from beginning
        break;
      
      case 3: 
        dfend(); // call dfend function to delete element from end
        break;
      
      case 4: 
        display(); // call display function to print linked list
        break;
      
      case 5: 
        exit(1); // exit program
    }
  }
}

// Function to display the linked list
void display()
{
  struct node *t; // temporary pointer to traverse the list
  t= start;
  
  if(t==NULL) // check if list is empty
  {
    printf("Linked list is empty. \n");
    return;
  }
  else
  {
    printf("There are %d elements in linked list. \n", count);
    while (t!=NULL)
    {
      printf("%d=>",t->data); // print data of each node
      t=t->next; // move to next node
    }
  }
  printf("NULL \n");
}

// Function to delete an element from the beginning of the list
void dfbegin()
{
  struct node *t; // temporary pointer to store the node to be deleted
  int n; // variable to store the data of the node to be deleted
  
  if(start==NULL) // check if list is empty
    printf("Linked list is empty. \n");
  
  else
  {
    n=start->data; // store data of node to be deleted
    t=start->next; // move start pointer to next node
    free(start); // free memory of deleted node
    start=t; // update start pointer
    count --; // decrement count of elements in list
    printf("%d Deleted from the beginning successfully. \n",n);
  }
}

// Function to delete an element from the end of the list
void dfend()
{
  struct node *t, *u; // temporary pointers to traverse the list
  int n; // variable to store the data of the node to be deleted
  
  if(start==NULL) // check if list is empty
  {
    printf("Linked list is already empty. \n");
    return;
  }
  count --; // decrement count of elements in list
  
  if(start->next==NULL) // check if list has only one element
  {
    n=start->data; // store data of node to be deleted
    free(start); // free memory of deleted node
    start=NULL; // update start pointer
    printf("%d Deleted from the end successfully. \n",n);
    return;
  }
  
  t=start; // initialize t to start of list
  while(t->next!=NULL) // traverse list to find last node
  {
    u=t; // store previous node
    t=t->next; // move to next node
  }
  
  n=t->data; // store data of node to be deleted
  u->next=NULL; // update previous node's next pointer
  free(t); // free memory of deleted node
  printf("%d Deleted from end successfully. \n",n);
}

// Function to insert an element into the list
void insert(int x)
{
  struct node *t, *temp; // temporary pointers to traverse the list
t=(struct node*)malloc(sizeof(struct node)); // allocate memory for new node
  count ++; // increment count of elements in list
  
  if(start==NULL) // check if list is empty
  {
    start=t; // update start pointer
    start->data=x; // store data in new node
    start->next=NULL; // update next pointer of new node
    return;
  }
  
  temp=start; // initialize temp to start of list
  while(temp->next!=NULL) // traverse list to find last node
    temp=temp->next;
  temp->next=t; // update next pointer of last node
  t->data=x; // store data in new node
  t->next=NULL; // update next pointer of new node
}

