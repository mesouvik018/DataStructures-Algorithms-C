#include <stdio.h>

#define MAX 10

/* Queue structure */
struct Queue
{
    int data[MAX];
    int front;
    int rear;
};

/* Function declarations */
void insert(struct Queue *q);
void delete1(struct Queue *q);
void display(struct Queue q);

int main(void)
{
    struct Queue q;
    int choice;

    q.front = 0;
    q.rear = -1;

    do
    {
        printf("\n\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert(&q);
                break;

            case 2:
                delete1(&q);
                break;

            case 3:
                display(q);
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Wrong Choice\n");
        }
    } while (choice != 4);

    return 0;
}

void insert(struct Queue *q)
{
    int n;

    if (q->rear == MAX - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        printf("Enter the element: ");
        scanf("%d", &n);
        q->rear++;
        q->data[q->rear] = n;
        printf("%d inserted into queue\n", n);
    }
}

void delete1(struct Queue *q)
{
    int n;

    if (q->rear < q->front)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        n = q->data[q->front];
        q->front++;
        printf("Deleted element is %d\n", n);
    }
}

void display(struct Queue q)
{
    int i;

    if (q.rear < q.front)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements are:\n");
        for (i = q.front; i <= q.rear; i++)
        {
            printf("%d\n", q.data[i]);
        }
    }
}

