#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *add;
};

struct node *start = NULL, *temp, *new1, *prev, *next;

void create()
{
    char ch;
    int n;
    printf("Enter an Element: ");
    scanf("%d", &n);

    start = (struct node *)malloc(sizeof(struct node));
    start->data = n;
    start->add = NULL;
    temp = start;

    printf("You want to continue (y/n): ");
    ch = getche();

    while (ch == 'y' || ch == 'Y')
    {
        printf("\nEnter an element: ");
        scanf("%d", &n);

        new1 = (struct node *)malloc(sizeof(struct node));
        new1->data = n;
        new1->add = NULL;

        temp->add = new1;
        temp = temp->add;

        printf("You want to continue (y/n): ");
        ch = getche();
    }
}

void display()
{
    if (start == NULL)
    {
        printf("List not Found\n");
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            printf("\t%d", temp->data);
            temp = temp->add;
        }
        printf("\n");
    }
}

void insert_first()
{
    int n;
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else
    {
        printf("Enter new element for insert: ");
        scanf("%d", &n);
        new1 = (struct node *)malloc(sizeof(struct node));
        new1->data = n;
        new1->add = start;
        start = new1;
    }
}

void insert_last()
{
    int n;
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else
    {
        printf("Enter an element in last: ");
        scanf("%d", &n);
        new1 = (struct node *)malloc(sizeof(struct node));
        new1->data = n;
        new1->add = NULL;

        temp = start;
        while (temp->add != NULL)
        {
            temp = temp->add;
        }
        temp->add = new1;
    }
}

void insert_middle()
{
    int n, pos, i = 1;
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else
    {
        printf("Enter an element in middle: ");
        scanf("%d", &n);
        printf("Enter the position: ");
        scanf("%d", &pos);

        new1 = (struct node *)malloc(sizeof(struct node));
        new1->data = n;
        new1->add = NULL;

        next = start;
        while (i < pos && next != NULL)
        {
            prev = next;
            next = next->add;
            i++;
        }
        prev->add = new1;
        new1->add = next;
    }
}

void delete_first()
{
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else
    {
        temp = start;
        start = start->add;
        printf("Deleted node is %d\n", temp->data);
        free(temp);
    }
}

void delete_last()
{
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else if (start->add == NULL)
    {
        printf("Deleted node is %d\n", start->data);
        free(start);
        start = NULL;
    }
    else
    {
        temp = start;
        while (temp->add != NULL)
        {
            prev = temp;
            temp = temp->add;
        }
        prev->add = NULL;
        printf("Deleted node is %d\n", temp->data);
        free(temp);
    }
}

void delete_middle()
{
    int pos, i = 1;
    if (start == NULL)
    {
        printf("List not found\n");
    }
    else
    {
        printf("Enter the position: ");
        scanf("%d", &pos);

        temp = start;
        while (i < pos && temp != NULL)
        {
            prev = temp;
            temp = temp->add;
            i++;
        }
        if (temp == NULL)
        {
            printf("Invalid position\n");
        }
        else
        {
            next = temp->add;
            prev->add = next;
            printf("Deleted node is %d\n", temp->data);
            free(temp);
        }
    }
}

int main()
{
    int choice;
    do
    {
        printf("\n1. CREATE\n2. DISPLAY\n3. INSERT AT FIRST\n4. INSERT AT LAST\n5. INSERT AT MIDDLE\n6. DELETE FROM FIRST\n7. DELETE FROM LAST\n8. DELETE FROM MIDDLE\n9. EXIT");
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

