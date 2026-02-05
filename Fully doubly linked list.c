#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *start = NULL, *temp, *new1;

void create()
{
    char ch;
    int n;

    printf("Enter an element: ");
    scanf("%d", &n);

    start = (struct node *)malloc(sizeof(struct node));
    start->data = n;
    start->prev = NULL;
    start->next = NULL;
    temp = start;

    printf("Do you want to continue (y/n): ");
    ch = getche();

    while (ch == 'y' || ch == 'Y')
    {
        printf("\nEnter an element: ");
        scanf("%d", &n);

        new1 = (struct node *)malloc(sizeof(struct node));
        new1->data = n;
        new1->prev = temp;
        new1->next = NULL;

        temp->next = new1;
        temp = new1;

        printf("Do you want to continue (y/n): ");
        ch = getche();
    }
}

void display()
{
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else
    {
        temp = start;
        printf("Doubly Linked List: ");
        while (temp != NULL)
        {
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

void insert_first()
{
    int n;
    printf("Enter new element for insert: ");
    scanf("%d", &n);

    new1 = (struct node *)malloc(sizeof(struct node));
    new1->data = n;
    new1->prev = NULL;
    new1->next = start;

    if (start != NULL)
        start->prev = new1;

    start = new1;
}

void insert_last()
{
    int n;
    printf("Enter element to insert at last: ");
    scanf("%d", &n);

    new1 = (struct node *)malloc(sizeof(struct node));
    new1->data = n;
    new1->next = NULL;

    if (start == NULL)
    {
        new1->prev = NULL;
        start = new1;
        return;
    }

    temp = start;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = new1;
    new1->prev = temp;
}

void insert_middle()
{
    int n, pos, i = 1;
    printf("Enter element to insert: ");
    scanf("%d", &n);
    printf("Enter position to insert at: ");
    scanf("%d", &pos);

    new1 = (struct node *)malloc(sizeof(struct node));
    new1->data = n;

    if (pos == 1)
    {
        new1->prev = NULL;
        new1->next = start;
        if (start != NULL)
            start->prev = new1;
        start = new1;
        return;
    }

    temp = start;
    while (i < pos - 1 && temp != NULL)
    {
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
    {
        printf("Position not found\n");
        free(new1);
        return;
    }

    new1->next = temp->next;
    new1->prev = temp;
    if (temp->next != NULL)
        temp->next->prev = new1;
    temp->next = new1;
}

void delete_first()
{
    if (start == NULL)
    {
        printf("List not found\n");
        return;
    }

    temp = start;
    start = start->next;
    if (start != NULL)
        start->prev = NULL;

    printf("Deleted node is %d\n", temp->data);
    free(temp);
}

void delete_last()
{
    if (start == NULL)
    {
        printf("List not found\n");
        return;
    }

    temp = start;
    while (temp->next != NULL)
        temp = temp->next;

    if (temp->prev != NULL)
        temp->prev->next = NULL;
    else
        start = NULL; // only one node

    printf("Deleted node is %d\n", temp->data);
    free(temp);
}

void delete_middle()
{
    int pos, i = 1;
    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (start == NULL)
    {
        printf("List not found\n");
        return;
    }

    temp = start;

    while (i < pos && temp != NULL)
    {
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        start = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    printf("Deleted node is %d\n", temp->data);
    free(temp);
}

int main()
{
    int choice;
    do
    {
        printf("\n\n1. CREATE\n2. DISPLAY\n3. INSERT AT FIRST\n4. INSERT AT LAST\n5. INSERT AT MIDDLE\n6. DELETE FROM FIRST\n7. DELETE FROM LAST\n8. DELETE FROM MIDDLE\n9. EXIT");
        printf("\nENTER YOUR CHOICE: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            create();
            break;
        case 2:
            display();
            break;
        case 3:
            insert_first();
            break;
        case 4:
            insert_last();
            break;
        case 5:
            insert_middle();
            break;
        case 6:
            delete_first();
            break;
        case 7:
            delete_last();
            break;
        case 8:
            delete_middle();
            break;
        case 9:
            printf("Exiting...\n");
            break;
        default:
            printf("WRONG CHOICE\n");
        }
    } while (choice != 9);

    return 0;
}

