#include <stdio.h>

int main()
{
    int a[10], n, i, j, loc, min, temp;

    // Input array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the numbers:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Selection Sort
    for (i = 0; i < n - 1; i++)
    {
        min = a[i];
        loc = i;

        for (j = i + 1; j < n; j++)
        {
            if (a[j] < min)
            {
                min = a[j];
                loc = j;
            }
        }

        // Swap if needed
        if (i != loc)
        {
            temp = a[loc];
            a[loc] = a[i];
            a[i] = temp;
        }
    }

    // Print sorted array
    printf("Sorted elements:\n");
    for (i = 0; i < n; i++)
        printf("%d\n", a[i]);

    return 0;
}

