#include<stdio.h>
#include<string.h>
#include "contact.h"

int main()
{
    int i = 1;
    int c_count = 0;
   // struct contact arr[100];
   struct addressbook abook;
   abook.c_count=0;
   int file_c_count;
   load_contact(&abook);

    while(i)
    {
        printf("-------------------------------------------------\n");
        printf("---------> WELCOME TO ADDRESS BOOK <-------------\n");
        printf("\n");
        printf("1.Add contact \n");
        printf("2.Edit the contact\n");
        printf("3.Search the contact\n");
        printf("4.Delete the contact\n");
        printf("5.print the contact details\n");
        printf("6.Sort the contacts\n");
      //  printf("7.Save contacts\n");
        printf("7.Exit\n");
        printf("\n");
        int opt;
        printf("Enter thee option from menu : ");
        scanf("%d",&opt);
        
        switch(opt)
        {
        case 1:
            if(abook.c_count >=100)
            {
                printf("Address book is full!\n");
            }
            else
            {
             add_contact(&abook);
             abook.c_count++;
             save_contact(&abook);
            }
            break;
        case 2:
            edit_contact(&abook,abook.c_count);
            save_contact(&abook);
            break;
        case 3:
            search_contact(&abook,abook.c_count);
            break;
        case 4:
            delete_contact(&abook);
            save_contact(&abook);
            break;
        case 5:
            print_all_contacts(&abook);
            break;
        case 6:
            sort_contacts(&abook);
            break;
        // case 7:
        //     save_contact(&abook);
        //     break;
        case 7:
              printf("-------->   Thank You   <---------\n");
               return 0;
            break;

        default:
        printf("Please Enter Valid Option : \n");
            break;
        }
        printf("\nDo you want to continue \n""1-Yes\n""0-No\n");
        scanf("%d",&i);
    }
    return 0;

}
// void save_contact(struct addressbook *abook)
// {
//     FILE *fptr = fopen("Feed_contacts.csv", "w");
//     if (fptr == NULL)
//     {
//         printf("File opening failed\n");
//         return;
//     }
//     // print Total number of contacts to contacts.csv
//     fprintf(fptr, "%d\n", abook->c_count);

//     // print each contact deatils to file (contacts.csv)
//     for (int i = 0; i < abook->c_count; i++)
//     {
//         fprintf(fptr, "%s, %s, %s, %s\n", abook->arr[i].name, abook->arr[i].mob, abook->arr[i].email,abook->arr[i].add);
//     }

//     fclose(fptr);
//     printf("Contact saved!\n");
// }