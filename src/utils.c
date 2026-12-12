#include <stdio.h>
#include <regex.h>
#include "utils.h"
#include "errorCodes.h"
#include "file.h"

int askToCreateNewFile(char fileName[])
{
    int userOption = 0, valid = 0;

    while (!valid)
    {
        printf("Do you want to create a new file? 0 : Yes , 1 : No\n");
        scanf("%d", &userOption);

        if (userOption != 0 && userOption != 1)
            continue;

        break;
    }

    if (userOption == 0)
        createNewFile(fileName);
    else
        printf("Your contacts won't be save at the end of the session.");
    
    return OK_CODE;
}

int getFileName(char *fileName)
{
    printf("Please, enter the file name: ");

    if (fgets(fileName, MAX_FILE_NAME, stdin) == NULL)
        return ERROR_CODE;

    printf("%s\n", fileName);

    if (!fileName)
        return EMPTY_FILE_NAME_CODE;
        
    return OK_CODE;

}

int checkRegex(char targetRegex[], const char *target)
{
    regex_t regex;
    int result;

    if (regcomp(&regex, targetRegex, REG_EXTENDED) != OK_CODE) // Compiles regex, is compulsory
        return NOT_COMPILING_REGEX_CODE;

    result = regexec(&regex, target, 0, NULL, 0); 

    regfree(&regex);

    return result == OK_CODE ? OK_CODE : INVALID_STRING_CODE;
}

void convertToLowerCase(char *s)
{
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z') // If is an upper case letter
            s[i] += ' '; // Convert it to lower case
    }
}