#include <stdio.h>
#include <string.h>
#include <stdio.h>
#include "errorCodes.h"

void showFileMessageErrors(int code)
{
    switch (code)
    {
    case FILE_DOSENT_EXIT_CODE:
        printf("ERROR: File dosen't exit.\n");
        break;
    case CANT_OPEN_FILE_CODE:
        printf("ERROR: File cant' be opened.\n");
        break;
    case CANT_CREATE_FILE:
        printf("ERROR: File cant't be created.\n");
        break;
    case EMPTY_FILE_NAME_CODE:
        printf("ERROR: The file name is empty, please enter a valid name.\n");
        break;
    default:
        break;
    }
}

void showContactErrors(int code)
{
    switch (code)
    {
    case NO_CONTACTS_CODE:
        printf("ERROR: The list of contacts is empty.\n");
        break;
    case ERROR_CODE:
        printf("ERROR: Contact could not be deleted.\n"); 
        break;
    case NO_CONTACT_FOUND_CODE:
        printf("ERROR: Contact dosen't exit.\n");
        break;
    default:
        break;
    }
}

void showRegexErrors(int code, char field[])
{
    // Check if phone is valid
    switch (code)
    {
    case NOT_COMPILING_REGEX_CODE:
        printf("ERROR: Regex compiling failed\n");
        break;
    case INVALID_STRING_CODE:
        printf("%s is not valid\n", field);
        break;
    default:
        break;
    }
}