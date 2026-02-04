#include <stdio.h>

#define MAX 5

int deque[MAX];
int front = -1;
int rear  = -1;

void insert_front(void);
void insert_rear(void);
void delete_front(void);
void delete_rear(void);
void display(void);

int main(void)
{
    int choice;

    while (1)
    {
        printf("\n\n1. Insert Front");
        printf("\n2. Insert Rear");
        printf("\n3. Delete Front");
        printf("\n4. Delete Rear");
        printf("\n5. Display");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert_front();
                break;
            case 2:
                insert_rear();
                break;
            case 3:
                delete_front();
                break;
            case 4:
                delete_rear();
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}

void insert_front(void)
{
    int x;

    if (front == 0)
    {
        printf("Deque is full at front\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        if (front == -1)
        {
            front = rear = 0;
        }
        else
        {
            front--;
        }

        deque[front] = x;
    }
}

void insert_rear(void)
{
    int x;

    if (rear == MAX - 1)
    {
        printf("Deque is full at rear\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        if (front == -1)
        {
            front = rear = 0;
        }
        else
        {
            rear++;
        }

        deque[rear] = x;
    }
}

void delete_front(void)
{
    if (front == -1)
    {
        printf("Deque is empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", deque[front]);
        front++;

        if (front > rear)
        {
            front = rear = -1;
        }
    }
}

void delete_rear(void)
{
    if (rear == -1)
    {
        printf("Deque is empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", deque[rear]);
        rear--;

        if (rear < front)
        {
            front = rear = -1;
        }
    }
}

void display(void)
{
    int i;

    if (front == -1)
    {
        printf("Deque is empty\n");
    }
    else
    {
        printf("Deque elements: ");
        for (i = front; i <= rear; i++)
        {
            printf("%d ", deque[i]);
        }
        printf("\n");
    }
}

