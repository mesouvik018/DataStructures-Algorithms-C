#include <stdio.h>

int main()
{
    int a[50], n, s, i, mid, high, low, j, temp, f = 0;

    // Input array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Sort array in ascending order (Bubble Sort)
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[i])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    // Input the element to search
    printf("Enter the element to search: ");
    scanf("%d", &s);

    // Binary search
    low = 0;
    high = n - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (s == a[mid])
        {
            f = 1;
            break;
        }
        else if (s > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    // Output result
    if (f == 1)
        printf("Search completed. Element found at position %d\n", mid + 1);
    else
        printf("Search not completed. Element not found.\n");

    return 0;
}

