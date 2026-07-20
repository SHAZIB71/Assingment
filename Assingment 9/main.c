#include <stdio.h>
#include <stdlib.h>

int *arr;
int n = 0;

void display();
void insert();
void deleteElement();
void update();
void linearSearch();
void binarySearch();
void sortArray();

int main()
{
    int choice;

    printf("Enter Initial Size of Array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    printf("Enter %d Elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    do
    {
        printf("\n===== Dynamic Array Operations =====\n");
        printf("1. Display Array\n");
        printf("2. Insert Element\n");
        printf("3. Delete Element\n");
        printf("4. Update Element\n");
        printf("5. Linear Search\n");
        printf("6. Sort Array\n");
        printf("7. Binary Search\n");
        printf("8. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                display();
                break;

            case 2:
                insert();
                break;

            case 3:
                deleteElement();
                break;

            case 4:
                update();
                break;

            case 5:
                linearSearch();
                break;

            case 6:
                sortArray();
                break;

            case 7:
                binarySearch();
                break;

            case 8:
                free(arr);
                printf("Memory Released Successfully.\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 8);

    return 0;
}

void display()
{
    printf("Array Elements:\n");

    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

void insert()
{
    int value;

    printf("Enter Element: ");
    scanf("%d", &value);

    arr = realloc(arr, (n + 1) * sizeof(int));

    arr[n] = value;

    n++;

    printf("Element Inserted.\n");
}

void deleteElement()
{
    int value, found = 0;

    printf("Enter Element to Delete: ");
    scanf("%d", &value);

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == value)
        {
            for(int j = i; j < n - 1; j++)
                arr[j] = arr[j + 1];

            n--;
            arr = realloc(arr, n * sizeof(int));
            found = 1;
            break;
        }
    }

    if(found)
        printf("Element Deleted.\n");
    else
        printf("Element Not Found.\n");
}

void update()
{
    int oldValue, newValue;

    printf("Enter Old Value: ");
    scanf("%d", &oldValue);

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == oldValue)
        {
            printf("Enter New Value: ");
            scanf("%d", &newValue);

            arr[i] = newValue;

            printf("Updated Successfully.\n");
            return;
        }
    }

    printf("Element Not Found.\n");
}

void linearSearch()
{
    int key;

    printf("Enter Element: ");
    scanf("%d", &key);

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            printf("Element Found at Position %d\n", i + 1);
            return;
        }
    }

    printf("Element Not Found.\n");
}

void sortArray()
{
    int temp;

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Array Sorted Successfully.\n");
}

void binarySearch()
{
    int key, low = 0, high = n - 1, mid;

    printf("Enter Element: ");
    scanf("%d", &key);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            printf("Element Found at Position %d\n", mid + 1);
            return;
        }
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Element Not Found.\n");
}