#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
void edit_contact(struct addressbook* abook,int c_count)
{
    int k = 1;
    while (k)
    {
        int index = -1;
        int opt1;
        printf("----> Search By using :-\n");
        printf("1) Name\n");
        printf("2) Mobile Number \n");
        printf("3) Email ID \n");
        printf("Select one option for searching : ");
        scanf("%d", &opt1);

        switch (opt1)
        {
        case 1:
            index = search_by_name(abook,c_count);
            break;

        case 2:
            index = search_by_mob(abook,c_count);
            break;

        case 3:
            index = search_by_email(abook,c_count);
            break;

        default:
            printf("Invalid option !\n");
        }
         if (index==-1)
         {
            printf("No contact selected!\n");
            continue;
         }

        int opt2;
        printf("\nWhat you want to Edit : \n");

        printf("1) Name\n");
        printf("2) Mobile Number \n");
        printf("3) Email ID \n");
        printf("4) Address\n");
        printf("Select one option for Edit : ");
        scanf("%d", &opt2);
        switch(opt2)
        {
            case 1:
                  edit_name(abook,index);
                break;
            case 2:
                  edit_mob(abook,index);
                break;
            case 3:
                  edit_email(abook,index);
                break;
            case 4:
                  edit_add(abook,index);
                break;
            default:
                printf("Invalid option !\n");
            }
        printf("Do you want to continue (1-Yes/0-No) : ");
        scanf("%d", &k);
    }
}
void edit_name(struct addressbook* abook, int index)
{
    int Name_flag1 = 0;
    do
    {
        printf("Enter new Name : ");
        scanf(" %[^\n]", abook->arr[index].name);
        if (is_valid_name(abook->arr[index].name))
        {
            int name_flag11 = 0;
        }
        else
        {
            printf("Please Enter proper name !\n");
            Name_flag1 = 1;
            getchar();
        }
    } while (Name_flag1);
}
void edit_mob(struct addressbook* abook, int index)
{
    int mob_flag1 = 0;
    do
    {
        printf("Enter the New mobile number : ");
        scanf(" %[^\n]", abook->arr[index].mob);

        if (is_valid_mob(abook->arr[index].mob))
        {
            mob_flag1 = 0;
        }
        else
        {
            printf("Invalid mobile number !!\n");
            mob_flag1 = 1;
            getchar();
        }
    } while (mob_flag1);
}
void edit_email(struct addressbook* abook, int index)
{
    int email_flag1 = 0;
    do
    {

        printf("Enter the Email ID : ");
        scanf(" %[^\n]", abook->arr[index].email);
        if (is_valid_email(abook->arr[index].email))
        {
            email_flag1 = 0;
        }
        else
        {
            printf("Invalid Email !!\n");
            email_flag1 = 1;
            getchar();
        }

    } while (email_flag1);
}
void edit_add(struct addressbook* abook, int index)
{
printf("Enter the Address : ");
scanf(" %[^\n]", abook->arr[index].add);
getchar();
}
