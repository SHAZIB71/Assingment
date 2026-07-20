#include <stdio.h>
#include <string.h>
#include <ctype.h>

void lengthString(char str[]);
void reverseString(char str[]);
void palindrome(char str[]);
void countVowels(char str[]);
void countDigitsSpaces(char str[]);
void frequency(char str[]);

int main()
{
    char str[100];
    int choice;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    do
    {
        printf("\n====== String Utility Toolkit ======\n");
        printf("1. Find Length\n");
        printf("2. Reverse String\n");
        printf("3. Check Palindrome\n");
        printf("4. Count Vowels\n");
        printf("5. Count Digits and Spaces\n");
        printf("6. Character Frequency\n");
        printf("7. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                lengthString(str);
                break;

            case 2:
                reverseString(str);
                break;

            case 3:
                palindrome(str);
                break;

            case 4:
                countVowels(str);
                break;

            case 5:
                countDigitsSpaces(str);
                break;

            case 6:
                frequency(str);
                break;

            case 7:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    }while(choice!=7);

    return 0;
}

void lengthString(char str[])
{
    printf("Length = %lu\n", strlen(str));
}

void reverseString(char str[])
{
    int len = strlen(str);

    printf("Reverse = ");

    for(int i=len-1;i>=0;i--)
    {
        printf("%c",str[i]);
    }

    printf("\n");
}

void palindrome(char str[])
{
    int len=strlen(str);
    int flag=1;

    for(int i=0;i<len/2;i++)
    {
        if(str[i]!=str[len-i-1])
        {
            flag=0;
            break;
        }
    }

    if(flag)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}

void countVowels(char str[])
{
    int count=0;

    for(int i=0;str[i]!='\0';i++)
    {
        char ch=tolower(str[i]);

        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            count++;
    }

    printf("Vowels = %d\n",count);
}

void countDigitsSpaces(char str[])
{
    int digits=0,spaces=0;

    for(int i=0;str[i]!='\0';i++)
    {
        if(isdigit(str[i]))
            digits++;

        if(str[i]==' ')
            spaces++;
    }

    printf("Digits = %d\n",digits);
    printf("Spaces = %d\n",spaces);
}

void frequency(char str[])
{
    int freq[256]={0};

    for(int i=0;str[i]!='\0';i++)
        freq[(unsigned char)str[i]]++;

    printf("\nCharacter Frequency\n");

    for(int i=0;i<256;i++)
    {
        if(freq[i]!=0)
            printf("%c = %d\n",i,freq[i]);
    }
}