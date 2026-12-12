#include <stdio.h>
#include "contacts.h"
#include "utils.h"
#include "file.h"
#include "errorCodes.h"

int main()
{
    contact contactList[MAX_CONTACTS];
    int numberOfContacts = 0;
    int userOption = 0;
    int fileCode = 1;
    char fileName[MAX_FILE_NAME] = {" "};

    while (fileCode)
    {
        fileCode = getFileName(fileName);
    
        showFileMessageErrors(fileCode);

        if (fileCode != OK_CODE)
            continue;
        
        fileCode = openFile(fileName, contactList, &numberOfContacts);

        showFileMessageErrors(fileCode);

        if (fileCode == FILE_DOSENT_EXIT_CODE)
           askToCreateNewFile(fileName);

       break;
    }

    while (userOption != EXIT_MENU_OPTION)
    { 
        printContactListMenu();

        userOption = getUserOption();

        executeUserMenuOption(userOption, &numberOfContacts, contactList);
    }

    if (changesInFile == FILE_CHANGED)
    {
        printf("Saving data...\n");
        saveFileData(numberOfContacts, contactList);
    }

    return 0;
}