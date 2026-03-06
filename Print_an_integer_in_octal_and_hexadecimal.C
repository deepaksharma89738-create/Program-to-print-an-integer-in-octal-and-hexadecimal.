/** Print an integer in octal and hexadecimal */
#include<stdio.h>

int main()
{
	int a;
    printf("Enter any integer  number: ");
    scanf("%d", &a);
    printf("The octal of the given number is = %o\n",a);
    printf("The hexadecimal of the given number is = %x\n",a);
    return 0;
}