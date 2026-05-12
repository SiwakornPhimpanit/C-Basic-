#include <stdio.h>
#include <conio.h>

int main()
{
    char address[70];
    char phone[10];

    printf("What is your address : ");
    gets(address);

    printf("What is your phone : ");
    gets(phone);

    printf("Your address : %s \n", address);
    printf("Your phone : %s \n", phone);

    return 0;
}