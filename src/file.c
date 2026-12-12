#include <stdio.h>
#include <string.h>
#include "errorCodes.h"
#include "file.h"
#include "contacts.h"

char myAgendaFileName[MAX_FILE_NAME]; 
int changesInFile = FILE_NOT_CHANGED;

int saveFileData(int numberOfContacts, contact contactList[])
{
    FILE *agendaFile = fopen(myAgendaFileName, "wb"); // Opens the file

    if (!agendaFile)
       return CANT_OPEN_FILE_CODE;

    for (int i = 0; i < numberOfContacts; i++)
        fwrite(&contactList[i],sizeof(contact), 1, agendaFile);
    
    fclose(agendaFile); // Free memory and closes file

    return OK_CODE;
}

int createNewFile(char fileName[])
{
    FILE *agendaFile = fopen(fileName, "wb"); // Create the file 

    if (!agendaFile)
        return CANT_CREATE_FILE;
    
    strcpy(myAgendaFileName,fileName); // Save file name

    fclose(agendaFile);

    return OK_CODE;

}

int openFile(char fileName[], contact *contactList, int *numberOfContacts)
{
    FILE *agendaFile = fopen(fileName, "rb");
    contact nextContact = {0};
    int i;

    if (!agendaFile)
        return FILE_DOSENT_EXIT_CODE;

    for (i = 0; fread(&nextContact, sizeof(contact), 1, agendaFile) == 1 ; i++)
        contactList[i] = nextContact; // Save each contact in the array position
    
    *numberOfContacts = i;

    strcpy(myAgendaFileName, fileName); // Save file name 

    fclose(agendaFile); // Free memory
    
    return OK_CODE;
}