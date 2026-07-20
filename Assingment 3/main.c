#include <stdio.h>

// Function to swap two numbers using pointers
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num;
    int *ptr;

    // Pointer Demonstration
    printf("Enter a number: ");
    scanf("%d", &num);

    ptr = &num;

    printf("\n----- Pointer Demonstration -----\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);
    printf("Pointer stores address = %p\n", (void *)ptr);
    printf("Value using pointer = %d\n", *ptr);

    // Swap Two Numbers
    int x, y;

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &x, &y);

    printf("Before Swap:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    swap(&x, &y);

    printf("After Swap:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    // Array Traversal Using Pointer
    int arr[5], i;
    int *p;

    printf("\nEnter 5 array elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    p = arr;

    printf("\nArray Elements using Pointer:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }

    // Pointer Arithmetic
    printf("\n\nPointer Arithmetic:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Address = %p\tValue = %d\n", (void *)(p + i), *(p + i));
    }

    return 0;
}