#include <stdio.h>

#define MAX 100

void inputMarks(int marks[], int n);
void displayMarks(int marks[], int n);
void highestMarks(int marks[], int n);
void lowestMarks(int marks[], int n);
void totalAverage(int marks[], int n);
void searchMarks(int marks[], int n);
void sortMarks(int marks[], int n);

int main()
{
    int marks[MAX];
    int n, choice;

    printf("Enter number of students: ");
    scanf("%d", &n);

    inputMarks(marks, n);

    do
    {
        printf("\n====== Student Marks Analyzer ======\n");
        printf("1. Display Marks\n");
        printf("2. Highest Marks\n");
        printf("3. Lowest Marks\n");
        printf("4. Total and Average\n");
        printf("5. Search Marks\n");
        printf("6. Sort Marks (Ascending)\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayMarks(marks, n);
                break;

            case 2:
                highestMarks(marks, n);
                break;

            case 3:
                lowestMarks(marks, n);
                break;

            case 4:
                totalAverage(marks, n);
                break;

            case 5:
                searchMarks(marks, n);
                break;

            case 6:
                sortMarks(marks, n);
                displayMarks(marks, n);
                break;

            case 7:
                printf("Program Ended.\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 7);

    return 0;
}

void inputMarks(int marks[], int n)
{
    printf("\nEnter Marks:\n");

    for(int i = 0; i < n; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
}

void displayMarks(int marks[], int n)
{
    printf("\nStudent Marks:\n");

    for(int i = 0; i < n; i++)
    {
        printf("Student %d = %d\n", i + 1, marks[i]);
    }
}

void highestMarks(int marks[], int n)
{
    int max = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] > max)
            max = marks[i];
    }

    printf("Highest Marks = %d\n", max);
}

void lowestMarks(int marks[], int n)
{
    int min = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] < min)
            min = marks[i];
    }

    printf("Lowest Marks = %d\n", min);
}

void totalAverage(int marks[], int n)
{
    int total = 0;

    for(int i = 0; i < n; i++)
    {
        total += marks[i];
    }

    printf("Total Marks = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
}

void searchMarks(int marks[], int n)
{
    int key;
    int found = 0;

    printf("Enter marks to search: ");
    scanf("%d", &key);

    for(int i = 0; i < n; i++)
    {
        if(marks[i] == key)
        {
            printf("Marks found at Student %d\n", i + 1);
            found = 1;
        }
    }

    if(!found)
        printf("Marks not found.\n");
}

void sortMarks(int marks[], int n)
{
    int temp;

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(marks[i] > marks[j])
            {
                temp = marks[i];
                marks[i] = marks[j];
                marks[j] = temp;
            }
        }
    }

    printf("Marks Sorted Successfully.\n");
}