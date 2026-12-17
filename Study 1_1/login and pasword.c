#include<stdio.h>
#include<string.h>
int main()
{   //simle version of login and password
    char username[20], password[20];
    printf("Enter username: ");
    gets(username);
    printf("Enter password: ");
    gets(password);
    char user[]="admin";
    char pass[]="admin1234";
    strcmp(username, user)==0 && strcmp(password, pass)==0 ? printf("Login successful") : printf("Login failed");
    return 0;
} 