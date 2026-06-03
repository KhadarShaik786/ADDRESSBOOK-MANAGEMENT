#include <stdio.h>
#include "contact.h"

void load_contact(struct addressbook *abook)
{
    FILE *fp = fopen("Feed_contacts.csv", "r");

    if (fp == NULL)
    {
        printf("No previous data found. Starting fresh.\n");
        abook->c_count = 0;
        return;
    }

    fscanf(fp, "%d", &abook->c_count);
    getc(fp);

    for (int i = 0; i < abook->c_count; i++)
    {
        fscanf(fp, "%[^,],%[^,],%[^,],%[^\n]\n",
               abook->arr[i].name,
               abook->arr[i].mob,
               abook->arr[i].email,
               abook->arr[i].add);
    }

    fclose(fp);

    printf("Contacts loaded successfully!\n");
}

void save_contact(struct addressbook *abook)
{
    FILE *fp = fopen("Feed_contacts.csv", "w");

    if (fp == NULL)
    {
        printf("File opening failed!\n");
        return;
    }

    fprintf(fp, "%d\n", abook->c_count);

    for (int i = 0; i < abook->c_count; i++)
    {
        fprintf(fp, "%s,%s,%s,%s\n",
                abook->arr[i].name,
                abook->arr[i].mob,
                abook->arr[i].email,
                abook->arr[i].add);
    }

    fclose(fp);

    printf("Contacts saved successfully!\n");
}