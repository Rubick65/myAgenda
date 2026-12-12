#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contacts.h"
#include "utils.h"
#include "errorCodes.h"
#include "file.h"

int compareContactsByName(char contact1[], char contact2[])
{   
    convertToLowerCase(contact1);
    convertToLowerCase(contact2); 

    return strcmp(contact1, contact2) == OK_CODE ? OK_CODE : NO_CONTACT_FOUND_CODE;
}

int deleteContact(int numberOfContacts, contact *contactList)
{
    if (numberOfContacts == 0)
        return NO_CONTACTS_CODE;

    char contactToDeleteName[21];
    int contactFound = NO_CONTACT_FOUND_CODE;

    printf("Enter the name of the contact you want to delete: ");
    if (fgets(contactToDeleteName, sizeof(contactToDeleteName), stdin) == NULL)
        return ERROR_CODE;
    
    for(int i = 0; i < numberOfContacts; i++)
    {
        if ((contactFound = compareContactsByName(contactToDeleteName, contactList[i].name)) == OK_CODE)
        {
            for (int j = i; j < numberOfContacts - 1; j++)
                contactList[j] = contactList[j + 1]; // Moves every contact from current position one step back
            
            break;
        }

    }
    printf("%d\n", contactFound );

    if (contactFound == NO_CONTACT_FOUND_CODE)
        return NO_CONTACT_FOUND_CODE;
    
    contactToDeleteName[strcspn(contactToDeleteName, "\n")] = '\0'; // Cleans the line jump \n in the string

    printf("The contact: %s was deleted\n", contactToDeleteName);
    
    return OK_CODE;
}

int showContactList(int numberOfContacts, contact *contactList)
{
    if (numberOfContacts == 0)
        return NO_CONTACTS_CODE;

    printf("\n");
    
    for (int i = 0; i < numberOfContacts; i++)
    {
        printf("Contact: %s", contactList[i].name);
        printf("****************************************************\n");
        printf("Email: %s\n", contactList[i].email);
        printf("Phone Number: %s\n", contactList[i].phonNumber);
        printf("****************************************************\n");
    }

    printf("\n");

    return OK_CODE;   
}


int createNewContact(int *numberOfContacts, contact *contactList)
{
    contact newContact;
    int validContact = 0;
    int errorCode;

    printf("Enter the name of the contact: ");
    if (fgets(newContact.name, sizeof(newContact.name), stdin) == NULL)
        return ERROR_CODE;
    
    while (!validContact)
    {   
        printf("Enter the email of the contact: ");
        if (fgets(newContact.email, sizeof(newContact.email), stdin) == NULL)
            return ERROR_CODE;

        newContact.email[strcspn(newContact.email, "\n")] = '\0';

        errorCode = checkRegex(EMAIL_REGEX, newContact.email);

        if (errorCode == OK_CODE)
            validContact = !validContact;
        else
            showRegexErrors(errorCode, EMAIL);

    }

    validContact = 0;

    while (!validContact)
    {
        printf("Enter the phone number of the contact: ");
        if (fgets(newContact.phonNumber, sizeof(newContact.phonNumber), stdin) == NULL)
            return ERROR_CODE;

        newContact.phonNumber[strcspn(newContact.phonNumber, "\n")] = '\0';

        errorCode = checkRegex(PHONE_NUMBER_REGEX,newContact.phonNumber);

        if (errorCode == OK_CODE)
            validContact = !validContact;
        else
            showRegexErrors(errorCode, PHONE_NUMBER);

    }
    
    contactList[*numberOfContacts] = newContact;

    (*numberOfContacts)++;
 
    return OK_CODE;
}


void printContactListMenu()
{
    printf("\n");

    printf("===========================\n");
    printf("Contact menu:\n");
    printf("===========================\n");
    printf("1.Create New Contact\n");
    printf("2.Show Contacts List\n");
    printf("3.Delete Contact\n");
    printf("4.Exit\n");
    printf("===========================\n");
}

int getUserOption()
{   
    int userOption, isDigit = 0;

    while (!isDigit)
    {
        isDigit = scanf("%d", &userOption); 

        if (isDigit == 0)
            printf("Please enter number from %d to %d\n", 1, EXIT_MENU_OPTION);
        
        int c;
        while ((c = getchar()) != '\n' && c != EOF); // Cleans the buffer;
    }
    
    return userOption;
}

void executeUserMenuOption(int userOption, int *numberOfContacts,contact *contactList)
{
    int result;
    switch(userOption)
    {
        case 1: // Create new contact
            if (*numberOfContacts >= MAX_CONTACTS)
            {
                printf("ERROR: Maximum number of contacts reached.\n");
                return;
            }

            result = createNewContact(numberOfContacts,contactList);

            if (result == ERROR_CODE)
            {
                printf("ERROR: New contact couldn't be created.\n");
                break;
            }
        
            changesInFile = FILE_CHANGED;

            break;
        case 2: // Show contact list
            result =  showContactList(*numberOfContacts, contactList);

            if (result != OK_CODE)
                showContactErrors(result);
            
            break;
        case 3: // Delete exiting contact
            result = deleteContact(*numberOfContacts, contactList);

            if (result == OK_CODE)
            {
                (*numberOfContacts)--;
                changesInFile = FILE_CHANGED;
            }
            else
                showContactErrors(result);

            break;
        case 4: // Exit
            printf("Exiting program...\n");
            break;
        default:
            printf("Please select one of the existing options.\n");
            break;
    }
}