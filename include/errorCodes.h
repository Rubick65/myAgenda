#ifndef ERROR_CODES_H

// GENERAL ERRORS
#define ERROR_CODE -1
#define OK_CODE 0

// CONTACTS ERRORS
#define NO_CONTACTS_CODE 1 // No existing contacts
#define NO_CONTACT_FOUND_CODE 2

// REGEX ERRORS
#define NOT_COMPILING_REGEX_CODE 3
#define INVALID_STRING_CODE 4

// FILE ERRORS
#define FILE_DOSENT_EXIT_CODE 5
#define CANT_OPEN_FILE_CODE 6
#define CANT_CREATE_FILE 7
#define EMPTY_FILE_NAME_CODE 8


void showFileMessageErrors(int code);
void showContactErrors(int code);
void showRegexErrors(int code, char invalidField[]);


#endif