#include<stdio.h>
#include<stdlib.h>

/*Linked list: inserting a node at the beginning and adding items to the node */

struct Node

    {

    int data;
    struct Node* next;

    };

struct Node* head; //global variable, can ne accessed anywhere

void Insert(int x)

{
    /*Assigning temp variable to a function malloc, that points to the starting address of the memory block.
     Malloc returns a void pointer so we cast it into the struct Node* pointer*/

    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = head;
    head = temp;
}

void Print()

{
    struct Node* temp = head;
    printf("List is: ");
    while (temp != NULL)
    {
        printf("%d",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main ()
    {
        head = NULL; //empty list 

        printf("how many numbers?\n");
        int i,x,n;

        scanf("%d", &n);
        for (i = 0; i < n; i++)
        {
            printf("Enter the number\n");
            scanf("%d", &x);

            Insert(x);
            Print();
        }
        
    }
