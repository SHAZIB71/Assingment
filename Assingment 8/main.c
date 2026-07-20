#include <stdio.h>
#include <string.h>

#define MAX 100

struct Employee
{
    int id;
    char name[50];
    float basic;
    float hra;
    float da;
    float tax;
    float gross;
    float net;
};

struct Employee emp[MAX];
int count = 0;

void addEmployee();
void displayEmployees();
void sortByNetSalary();

int main()
{
    int choice;

    do
    {
        printf("\n====== Employee Payroll System ======\n");
        printf("1. Add Employee\n");
        printf("2. Display Salary Report\n");
        printf("3. Sort by Net Salary\n");
        printf("4. Exit\n");

        printf("Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addEmployee();
                break;

            case 2:
                displayEmployees();
                break;

            case 3:
                sortByNetSalary();
                printf("Employees Sorted Successfully.\n");
                break;

            case 4:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    }while(choice!=4);

    return 0;
}

void addEmployee()
{
    printf("\nEnter Employee ID: ");
    scanf("%d",&emp[count].id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]",emp[count].name);

    printf("Enter Basic Salary: ");
    scanf("%f",&emp[count].basic);

    emp[count].hra = emp[count].basic * 0.20;
    emp[count].da = emp[count].basic * 0.10;
    emp[count].gross = emp[count].basic + emp[count].hra + emp[count].da;
    emp[count].tax = emp[count].gross * 0.05;
    emp[count].net = emp[count].gross - emp[count].tax;

    count++;

    printf("Employee Added Successfully.\n");
}

void displayEmployees()
{
    if(count==0)
    {
        printf("No Employee Records.\n");
        return;
    }

    printf("\n========== Salary Report ==========\n");

    for(int i=0;i<count;i++)
    {
        printf("\nEmployee ID : %d",emp[i].id);
        printf("\nName        : %s",emp[i].name);
        printf("\nBasic       : %.2f",emp[i].basic);
        printf("\nHRA         : %.2f",emp[i].hra);
        printf("\nDA          : %.2f",emp[i].da);
        printf("\nGross       : %.2f",emp[i].gross);
        printf("\nTax         : %.2f",emp[i].tax);
        printf("\nNet Salary  : %.2f\n",emp[i].net);
    }
}

void sortByNetSalary()
{
    struct Employee temp;

    for(int i=0;i<count-1;i++)
    {
        for(int j=i+1;j<count;j++)
        {
            if(emp[i].net > emp[j].net)
            {
                temp = emp[i];
                emp[i] = emp[j];
                emp[j] = temp;
            }
        }
    }
}