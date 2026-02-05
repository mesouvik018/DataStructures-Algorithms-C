#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;
int n;

/* Function declarations */
void push(void);
void pop(void);
void show(void);

int main(void)
{
    int choice = 0;

    printf("Enter the number of elements in the stack: ");
    scanf("%d", &n);

    if (n > MAX)
    {
        printf("Stack size exceeds maximum limit (%d)\n", MAX);
        return 0;
    }

    printf("\n********* Stack Operations Using Array *********\n");

    while (choice != 4)
    {
        printf("\nChoose one from the below options:");
        printf("\n1. Push\n2. Pop\n3. Show\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                show();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Please enter a valid choice!\n");
        }
    }

    return 0;
}

void push(void)
{
    int val;

    if (top == n - 1)
    {
        printf("Stack Overflow!\n");
    }
    else
    {
        printf("Enter the value to push: ");
        scanf("%d", &val);
        top++;
        stack[top] = val;
        printf("%d pushed into stack\n", val);
    }
}

void pop(void)
{
    if (top == -1)
    {
        printf("Stack Underflow!\n");
    }
    else
    {
        printf("Popped element: %d\n", stack[top]);
        top--;
    }
}

void show(void)
{
    if (top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack elements are:\n");
        for (int i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

