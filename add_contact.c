#include <stdio.h>
#include <string.h>
#include "contact.h"

void add_contact(struct addressbook* abook)
{
    //Name verification
    getchar();
    int Name_flag=0;
    do
    {
    printf("Enter the Name : ");
    scanf(" %[^\n]",abook->arr[abook->c_count].name);
    if(is_valid_name(abook->arr[abook->c_count].name))
    {
        Name_flag=0;
    }
    else
    {
        printf("Please Enter proper name !\n");
        Name_flag=1;
        getchar();
    }
    }while(Name_flag);
//mobile number verification
    // getchar();
    int mob_flag=0;
    do
    {
    printf("Enter the mobile number : ");
    scanf(" %[^\n]", abook->arr[abook->c_count].mob);

    if (is_valid_mob(abook->arr[abook->c_count].mob))
    {
        mob_flag=0;
    }
    else
    {
     printf("Invalid mobile number !!\n");
     mob_flag=1;
     getchar();
    }
    }while(mob_flag);
    //getchar();
    //Gmail verification
    int email_flag=0;
    do
    {

    printf("Enter the Email ID : ");
    scanf(" %[^\n]", abook->arr[abook->c_count].email);
    if (is_valid_email(abook->arr[abook->c_count].email))
    {
        email_flag=0;
    }
    else
    {
        printf("Invalid Email !!\n");
        email_flag=1;
        getchar();
    }

    }while(email_flag);
    getchar();
    printf("Enter the Address : ");
    scanf(" %[^\n]", abook->arr[abook->c_count].add);
    getchar();
}
void sort_contacts(struct addressbook *abook)
{
    int sortChoice;
   
    printf("\nContacts Menu:\n");
    printf("1. Sort by Name\n");
    printf("2. Sort by Phone\n");
    printf("3. Sort by Email\n");
    printf("4. Sort by Address\n"); 
    printf("5. Normal Order\n");   

    printf("Enter your sort choice: ");
    scanf("%d", &sortChoice);

    int n = abook->c_count;
    struct contact temp;

    
    if (sortChoice == 5) 
    {
        printf("%-30s %-15s %-30s %-30s\n", "Name", "Phone", "Email", "Address");

        for (int i = 0; i < n; i++)
        {
            printf("%-30s %-15s %-30s %-30s\n",
                   abook->arr[i].name,
                   abook->arr[i].mob,
                   abook->arr[i].email,
                   abook->arr[i].add); 
        }
        return;
    }

    // sorting using bubble sort
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            int cmp = 0;

            if (sortChoice == 1)
            {
                cmp = strcmp(abook->arr[j].name, abook->arr[j + 1].name);
            }
            else if (sortChoice == 2)
            {
                cmp = strcmp(abook->arr[j].mob, abook->arr[j + 1].mob);
            }
            else if (sortChoice == 3)
            {
                cmp = strcmp(abook->arr[j].email, abook->arr[j + 1].email);
            }
            else if (sortChoice == 4) 
            {
                cmp = strcmp(abook->arr[j].add, abook->arr[j + 1].add);
            }

            // swap
            if (cmp > 0)
            {
                temp = abook->arr[j];
                abook->arr[j] = abook->arr[j + 1];
                abook->arr[j + 1] = temp;
            }
        }
    }

    printf("%-30s %-15s %-30s %-30s\n", "Name", "Phone", "Email", "Address");

    for (int i = 0; i < n; i++)
    {
        printf("%-30s %-15s %-30s %-30s\n",
               abook->arr[i].name,
               abook->arr[i].mob,
               abook->arr[i].email,
               abook->arr[i].add); 
    }
}
//Fuctions for Validations of Mobile Number and Email ID and Name
int is_valid_name(char*name)
{
    int i=0;
    if (name[0] == ' ')
        return 0;

    while(name[i]!='\0')
    {

        if ((name[i] >= 'A' && name[i] <= 'Z') ||
            (name[i] >= 'a' && name[i] <= 'z') ||
            name[i] == ' ')
        {
            if (name[i] == ' ' && name[i + 1] == ' ')
            {
                return 0;
            }
            i++;
        }
        else
        return 0;

    }
    if(name[i-1]==' ')
    return 0;


    return 1;
}
int is_valid_mob(char* mob)
{
  int len=0;
  while(mob[len] != '\0')
  {
    if(mob[len] < '0' || mob[len] > '9')
    return 0;
    len++;
  }
  if(len == 10)
     return 1;
  else
     return 0;

     if(mob[0] < '6' || mob[0] > '9')
     return 0;

     return 1;
}
int is_valid_email(char* email)
{
    int i=0;
    int at_count=0;
    int dot_count=0;
    int at_pos=-1;
    int dot_pos=-1;
    while(email[i] !='\0')
    {
        if(email[i] == ' ')
        {
            return 0;
        }
        if(email[i] == '@')
        {
            at_count++;
            at_pos=i;
        }
        if(email[i]=='.')
        {
            dot_count++;
            dot_pos=i;

        }
        i++;
    }
    if(at_count !=1)
       return 0;
    if(dot_pos<at_pos)
       return 0;
    if(dot_pos == at_pos + 1)
       return 0;
    if(dot_pos == i-1)
       return 0;

    return 1;
};

