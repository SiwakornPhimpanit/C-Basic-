#include <stdio.h>

int main()
{
    /* การรับค่าตัวเลข */
    int num;

    printf("Enter number : ");
    scanf("%d", &num);

    printf("the value in num variable is %d\n", num);

    /* การรับตัวอักษร 1 ตัว */
    char ch;

    printf("Are you sure (y/n) : ");
    scanf(" %c", &ch);

    printf("You pressed : %c", ch);

    return 0;
}