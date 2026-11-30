
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;



void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data: ");

    if (scanf("%d", &newnode->data) != 1)
    {
        printf("Invalid input\n");
        free(newnode);
        return;
    }

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        temp = top;
        printf("Deleted: %d\n", temp->data);

        top = top->next;
        free(temp);
    }
}

void displayStack()
{
    struct node *temp = top;

    if (temp == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements (top to bottom): ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}


void insert()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter data: ");

    if (scanf("%d", &newnode->data) != 1)
    {
        printf("Invalid input\n");
        free(newnode);
        return;
    }

    newnode->next = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted into queue successfully\n");
}

void deleteQueue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue Underflow\n");
    }
    else
    {
        temp = front;

        printf("Deleted: %d\n", temp->data);

        front = front->next;

        if (front == NULL)
        {
            rear = NULL;
        }

        free(temp);
    }
}

void displayQueue()
{
    struct node *temp = front;

    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements (front to rear): ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}
int main()
{
    int ch;

    while (1)
    {
        printf("\n--- MENU ---\n");
        printf("1. Stack Push\n");
        printf("2. Stack Pop\n");
        printf("3. Display Stack\n");
        printf("4. Queue Insert\n");
        printf("5. Queue Delete\n");
        printf("6. Display Queue\n");
        printf("7. Exit\n");

        printf("Enter choice: ");

        if (scanf("%d", &ch) != 1)
        {
            printf("Invalid input. Enter a number.\n");
            return 1;
        }

        switch (ch)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayStack();
                break;

            case 4:
                insert();
                break;

            case 5:
                deleteQueue();
                break;

            case 6:
                displayQueue();
                break;

            case 7:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
