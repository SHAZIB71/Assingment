#include <stdio.h>
#include <string.h>

#define MAX 100

struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
};

struct Patient p[MAX];
int count = 0;

void addPatient();
void displayPatients();
void searchPatient();
void updatePatient();
void deletePatient();

int main()
{
    int choice;

    do
    {
        printf("\n===== Hospital Patient Management =====\n");
        printf("1. Add Patient\n");
        printf("2. Display Patients\n");
        printf("3. Search Patient\n");
        printf("4. Update Patient\n");
        printf("5. Delete Patient\n");
        printf("6. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addPatient();
                break;

            case 2:
                displayPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                updatePatient();
                break;

            case 5:
                deletePatient();
                break;

            case 6:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}

void addPatient()
{
    printf("\nEnter Patient ID: ");
    scanf("%d", &p[count].id);

    printf("Enter Patient Name: ");
    scanf(" %[^\n]", p[count].name);

    printf("Enter Age: ");
    scanf("%d", &p[count].age);

    printf("Enter Disease: ");
    scanf(" %[^\n]", p[count].disease);

    count++;

    printf("Patient Added Successfully.\n");
}

void displayPatients()
{
    if(count == 0)
    {
        printf("No Patient Records Found.\n");
        return;
    }

    printf("\n------ Patient Records ------\n");

    for(int i = 0; i < count; i++)
    {
        printf("\nPatient ID : %d", p[i].id);
        printf("\nName       : %s", p[i].name);
        printf("\nAge        : %d", p[i].age);
        printf("\nDisease    : %s\n", p[i].disease);
    }
}

void searchPatient()
{
    int id;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(p[i].id == id)
        {
            printf("\nPatient Found\n");
            printf("ID      : %d\n", p[i].id);
            printf("Name    : %s\n", p[i].name);
            printf("Age     : %d\n", p[i].age);
            printf("Disease : %s\n", p[i].disease);
            return;
        }
    }

    printf("Patient Not Found.\n");
}

void updatePatient()
{
    int id;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(p[i].id == id)
        {
            printf("Enter New Name: ");
            scanf(" %[^\n]", p[i].name);

            printf("Enter New Age: ");
            scanf("%d", &p[i].age);

            printf("Enter New Disease: ");
            scanf(" %[^\n]", p[i].disease);

            printf("Patient Record Updated Successfully.\n");
            return;
        }
    }

    printf("Patient Not Found.\n");
}

void deletePatient()
{
    int id;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(p[i].id == id)
        {
            for(int j = i; j < count - 1; j++)
            {
                p[j] = p[j + 1];
            }

            count--;

            printf("Patient Record Deleted Successfully.\n");
            return;
        }
    }

    printf("Patient Not Found.\n");
}