#include <stdio.h>
#include <string.h>
#include<ctype.h>
#include "contact.h"
void search_contact(struct addressbook* abook,int c_count)
{
    int k=1;
    while(k)
    {
        int opt1;
        printf("----> Search By :-\n");
        printf("1) Name\n");
        printf("2) Mobile Number \n");
        printf("3) Email ID \n");
    printf("Select one option for searching : ");
    scanf("%d",&opt1);

    switch(opt1)
    {
        case 1 : 
            search_by_name(abook,c_count);
             break;

        case 2:
            search_by_mob(abook, c_count);
            break;

        case 3:
            search_by_email(abook, c_count);
            break;

        default:
        printf("Invalid option !\n");

        }
        printf("Do you want to continue (1-Yes/0-No) : ");
        scanf("%d",&k);
    }
}
void to_lower(char *name)
{
    for (int i = 0; name[i]; i++)
    {
        name[i] = tolower(name[i]);
    }
}
int search_by_name(struct addressbook* abook,int c_count)
{
    char name1[50];
    printf("Enter the name you want to search : ");
    getchar();
    scanf(" %[^\n]",name1);
    // int i=0;
    int found=0;
    //int len=0;
    if(!is_valid_name(name1))
    {
        printf("Invalid name!\n");
        return -1;
    }
    char name1_copy[100];
    strcpy(name1_copy, name1);
    to_lower(name1_copy);

    for(int i=0;i<c_count;i++)
    {
        char name_copy[100];
        strcpy(name_copy,abook->arr[i].name);
        to_lower(name_copy);

        if (strstr(name_copy, name1_copy) != NULL)
        {
            printf("\nContact Found:\n");
            printf("Name   : %s\n", abook->arr[i].name);
            printf("Mobile : %s\n", abook->arr[i].mob);
            printf("Email  : %s\n", abook->arr[i].email);
            printf("Address: %s\n", abook->arr[i].add);

            found = 1;
            return i;
        }
    }
    if(!found)
    {
        printf("Contact not found!\n");
        return -1;
    }
}
int search_by_mob(struct addressbook* abook,int c_count)
{
    char mob1[20];
    printf("Enter the mobile you want to search : ");
    getchar();
    scanf(" %[^\n]", mob1);
    if (!is_valid_mob(mob1))
    {
        printf("Invalid mobile number !!\n");
        return -1;
    }
int found1=0;

for (int i = 0; i < c_count; i++)
{
    if (strcmp(abook->arr[i].mob, mob1) == 0)
    {
        printf("\nContact Found:\n");
        printf("Name   : %s\n", abook->arr[i].name);
        printf("Mobile : %s\n", abook->arr[i].mob);
        printf("Email  : %s\n", abook->arr[i].email);
        printf("Address: %s\n", abook->arr[i].add);

        found1 = 1;
        return i;
    }
}

if (!found1)
{
    printf("Contact not found!\n");
    return -1;
}
}
int search_by_email(struct addressbook* abook,int c_count)
{
    char email1[20];
    printf("Enter the Email ID you want to search : ");
    getchar();
    scanf(" %[^\n]",email1);
    if (!is_valid_email(email1))
    {
        printf("Invalid Email ID !!\n");
        return -1;
    }
    int found2=0;
    for (int i = 0; i < c_count; i++)
    {
        if (strcmp(abook->arr[i].email, email1) == 0)
        {
            printf("\nContact Found:\n");
            printf("Name   : %s\n", abook->arr[i].name);
            printf("Mobile : %s\n", abook->arr[i].mob);
            printf("Email  : %s\n", abook->arr[i].email);
            printf("Address: %s\n", abook->arr[i].add);

            found2 = 1;
            return i;
        }
    }

    if (!found2)
    {
        printf("Contact not found!\n");
        return -1;
    }
}