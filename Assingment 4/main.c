#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student
{
    int roll;
    char name[50];
    float marks;
};

struct Student s[MAX];
int count = 0;

void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

int main()
{
    int choice;

    do
    {
        printf("\n===== Student Record Management System =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                printf("Program Ended.\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}

void addStudent()
{
    printf("\nEnter Roll No: ");
    scanf("%d", &s[count].roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[count].name);

    printf("Enter Marks: ");
    scanf("%f", &s[count].marks);

    count++;

    printf("Student Added Successfully.\n");
}

void displayStudents()
{
    if(count == 0)
    {
        printf("No Records Found.\n");
        return;
    }

    printf("\nStudent Records\n");

    for(int i = 0; i < count; i++)
    {
        printf("\nRoll No : %d", s[i].roll);
        printf("\nName    : %s", s[i].name);
        printf("\nMarks   : %.2f\n", s[i].marks);
    }
}

void searchStudent()
{
    int roll;

    printf("Enter Roll No to Search: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++)
    {
        if(s[i].roll == roll)
        {
            printf("\nRecord Found");
            printf("\nRoll No : %d", s[i].roll);
            printf("\nName    : %s", s[i].name);
            printf("\nMarks   : %.2f\n", s[i].marks);
            return;
        }
    }

    printf("Student Not Found.\n");
}

void updateStudent()
{
    int roll;

    printf("Enter Roll No to Update: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++)
    {
        if(s[i].roll == roll)
        {
            printf("Enter New Name: ");
            scanf(" %[^\n]", s[i].name);

            printf("Enter New Marks: ");
            scanf("%f", &s[i].marks);

            printf("Record Updated Successfully.\n");
            return;
        }
    }

    printf("Student Not Found.\n");
}

void deleteStudent()
{
    int roll;

    printf("Enter Roll No to Delete: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++)
    {
        if(s[i].roll == roll)
        {
            for(int j = i; j < count - 1; j++)
            {
                s[j] = s[j + 1];
            }

            count--;

            printf("Record Deleted Successfully.\n");
            return;
        }
    }

    printf("Student Not Found.\n");
}