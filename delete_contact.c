#include <stdio.h>
#include "contact.h"
void delete_contact(struct addressbook* abook)
{
  int opt3;
  int index=-1;
   printf("Delete By Using : \n");
   printf("1) Name\n");
   printf("2) Mobile Number\n");
   printf("3) Email ID\n");
   printf("Select option: ");
   scanf("%d", &opt3);

   switch(opt3)
   {
       case 1:
           index = search_by_name(abook, abook->c_count);
           break;
       case 2:
           index = search_by_mob(abook, abook->c_count);
           break;
       case 3:
           index = search_by_email(abook, abook->c_count);
           break;
        default:
        printf("Invalid option!\n");
        return ;
   }
   if(index == -1)
   {
    printf("Contact not found!\n");
    return ;
   }

   for(int i=index;i<abook->c_count-1;i++)
   {
    abook->arr[i]=abook->arr[i+1];
   }
   abook->c_count--;
   printf("Contact deleted successfully\n");
}
