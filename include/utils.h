#ifndef UTILS_H

// REGEX 
#define PHONE_NUMBER_REGEX "^[0-9]{9}$"
#define EMAIL_REGEX "^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\\.[a-zA-Z]{2,}$"

// FIELDS
#define PHONE_NUMBER "Phone number"
#define EMAIL "Email"

void convertToLowerCase(char *s);
int checkPhoneNumber(const char *phoneNumber);
int checkEmail(const char *email);
int checkRegex(char targetRegex[], const char *target);
int getFileName(char *fileName);
int askToCreateNewFile(char fileName[]);


#endif
