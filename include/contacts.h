#ifndef CONTACTS_H
#define CONTACTS_H

// CONSTANTS
#define MAX_CONTACTS 30 
#define EXIT_MENU_OPTION 4

typedef struct Contact{
    char name[21];
    char email[51];
    char phonNumber[21];
} contact;

void printContactListMenu();
int getUserOption();
void executeUserMenuOption(int userOption, int *numberOfContacts,contact *contactList);

#endif