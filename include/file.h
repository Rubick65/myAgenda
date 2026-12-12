#ifndef FILE_H
#define FILE_H
#include "contacts.h"

#define MAX_FILE_NAME 50

#define FILE_CHANGED 1
#define FILE_NOT_CHANGED 0

extern char myAgendaFileName[MAX_FILE_NAME];
extern int changesInFile;

int createNewFile(char fileName[]);
int openFile(char fileName[], contact *contactList, int *numberOfContacts);
int saveFileData(int numberOfContacts, contact contactList[]);


#endif