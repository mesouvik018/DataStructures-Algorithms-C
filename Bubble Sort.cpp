#include <stdio.h>

int main()
{
    int a[10], i, j, n, temp;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the numbers:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Bubble Sort
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Print sorted elements
    printf("Sorted elements:\n");
    for (i = 0; i < n; i++)
        printf("%d\n", a[i]);

    return 0;
}

