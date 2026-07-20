#include <stdio.h>

int main()
{
    int arr[100], temp[100];
    int n, i, j;
    int largest, secondLargest;
    int smallest, secondSmallest;
    int key, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Largest & Second Largest
    largest = secondLargest = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    // Smallest & Second Smallest
    smallest = secondSmallest = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] < smallest)
        {
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] < secondSmallest && arr[i] != smallest)
        {
            secondSmallest = arr[i];
        }
    }

    printf("\nLargest = %d", largest);
    printf("\nSecond Largest = %d", secondLargest);
    printf("\nSmallest = %d", smallest);
    printf("\nSecond Smallest = %d\n", secondSmallest);

    // Reverse Array
    printf("\nReverse Array:\n");

    for(i = n - 1; i >= 0; i--)
        printf("%d ", arr[i]);

    // Remove Duplicates
    int k = 0;

    for(i = 0; i < n; i++)
    {
        int duplicate = 0;

        for(j = 0; j < k; j++)
        {
            if(arr[i] == temp[j])
            {
                duplicate = 1;
                break;
            }
        }

        if(!duplicate)
        {
            temp[k] = arr[i];
            k++;
        }
    }

    printf("\n\nArray After Removing Duplicates:\n");

    for(i = 0; i < k; i++)
        printf("%d ", temp[i]);

    // Frequency
    printf("\n\nFrequency of Elements:\n");

    for(i = 0; i < k; i++)
    {
        int count = 0;

        for(j = 0; j < n; j++)
        {
            if(temp[i] == arr[j])
                count++;
        }

        printf("%d = %d\n", temp[i], count);
    }

    // Linear Search
    printf("\nEnter element to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            printf("Element Found at Position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Element Not Found\n");

    // Bubble Sort
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - 1 - i; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int swap = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = swap;
            }
        }
    }

    printf("\nSorted Array:\n");

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}