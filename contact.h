#ifndef CONTACT_H
#define CONTACT_H
#include<stdlib.h>

struct contact
{
    char name[100];
    char mob[50];
    char email[100];
    char add[200];
};
struct addressbook
{
  struct contact arr[100];
  int c_count;
};
//Main Fuctions for Address Book

void add_contact(struct addressbook* abook );
void edit_contact(struct addressbook *abook,int c_count);
void search_contact(struct addressbook *abook,int c_count);
void delete_contact(struct addressbook *abook);
void print_all_contacts(struct addressbook *abook);
void sort_contacts(struct addressbook *abook);
void save_contact(struct addressbook *abook);
void load_contact(struct addressbook *abook);

// 1 ) - Validations for Add_contact in Address Book
int is_valid_name(char *name);
int is_valid_mob(char *mob);
int is_valid_email(char *email);

// 2 ) - Validations for Edit_contact in Address Book
void edit_name(struct addressbook* abook, int index);
void edit_mob(struct addressbook *abook, int index);
void edit_email(struct addressbook *abook, int index);
void edit_add(struct addressbook *abook, int index);

// 3 ) - Validations for Search Contact in Address Book
int search_by_name(struct addressbook* abook,int c_count);
int search_by_mob(struct addressbook *abook, int c_count);
int search_by_email(struct addressbook* abook,int c_count);

//6 ) - Validations for Sort Contact in Address Book

// void sort_by_name(struct contact arr[], int c_count);
// void sort_by_mob(struct contact arr[], int c_count);
// void sort_by_email(struct contact arr[], int c_count);

// Other Functions for Address Book

#endif
