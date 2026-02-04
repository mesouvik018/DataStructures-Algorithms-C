#include <stdio.h>

#define MAX 5

typedef struct
{
    int a[MAX];
    int front;
    int rear;
} Deque;

void insert_front(Deque *d);
void insert_rear(Deque *d);
void delete_front(Deque *d);
void delete_rear(Deque *d);
void display(Deque *d);

int main(void)
{
    Deque d;
    int choice;

    d.front = -1;
    d.rear = -1;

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
                insert_front(&d);
                break;
            case 2:
                insert_rear(&d);
                break;
            case 3:
                delete_front(&d);
                break;
            case 4:
                delete_rear(&d);
                break;
            case 5:
                display(&d);
                break;
            case 6:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}

void insert_front(Deque *d)
{
    int x;

    if (d->front == 0)
    {
        printf("Deque is full at front\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        if (d->front == -1)
        {
            d->front = d->rear = 0;
        }
        else
        {
            d->front--;
        }

        d->a[d->front] = x;
    }
}

void insert_rear(Deque *d)
{
    int x;

    if (d->rear == MAX - 1)
    {
        printf("Deque is full at rear\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        if (d->front == -1)
        {
            d->front = d->rear = 0;
        }
        else
        {
            d->rear++;
        }

        d->a[d->rear] = x;
    }
}

void delete_front(Deque *d)
{
    if (d->front == -1)
    {
        printf("Deque is empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", d->a[d->front]);
        d->front++;

        if (d->front > d->rear)
        {
            d->front = d->rear = -1;
        }
    }
}

void delete_rear(Deque *d)
{
    if (d->rear == -1)
    {
        printf("Deque is empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", d->a[d->rear]);
        d->rear--;

        if (d->rear < d->front)
        {
            d->front = d->rear = -1;
        }
    }
}

void display(Deque *d)
{
    int i;

    if (d->front == -1)
    {
        printf("Deque is empty\n");
    }
    else
    {
        printf("Deque elements: ");
        for (i = d->front; i <= d->rear; i++)
        {
            printf("%d ", d->a[i]);
        }
        printf("\n");
    }
}

