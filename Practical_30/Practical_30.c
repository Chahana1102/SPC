#include <stdio.h>
#include <string.h>

void reverse(char str[])
{
int i, j = strlen(str) - 1;
char temp;
for (i = 0; i < j; i++, j--)
{
temp = str[i];
str[i] = str[j];
str[j] = temp;
}
}

int main()
{
char s1[100], s2[100], copy[100];
int choice;

printf("Enter first string  : ");
scanf(" %49[^\n]", s1);
printf("Enter second string : ");
scanf(" %49[^\n]", s2);

do
{
printf("\n------ MENU ------\n");
printf("1. Length of string (strlen)\n");
printf("2. Concatenate strings (strcat)\n");
printf("3. Copy string (strcpy)\n");
printf("4. Compare strings (strcmp)\n");
printf("5. Reverse string (strrev)\n");
printf("6. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);

switch (choice)
{
case 1:
printf("Length of \"%s\" = %d\n", s1, (int)strlen(s1));
break;
case 2:
strcpy(copy, s1);
strcat(copy, s2);
printf("After concatenation: %s\n", copy);
break;
case 3:
strcpy(copy, s1);
printf("Copied string: %s\n", copy);
break;
case 4:
if (strcmp(s1, s2) == 0)
printf("Both strings are equal\n");
else
printf("Strings are not equal\n");
break;
case 5:
strcpy(copy, s1);
reverse(copy);
printf("Reversed string: %s\n", copy);
break;
case 6:
printf("Exiting program...\n");
break;
default:
printf("Invalid choice!\n");
}
} while (choice != 6);

return 0;}
