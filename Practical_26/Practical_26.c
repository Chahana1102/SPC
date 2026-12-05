#include <stdio.h>

struct Student
{
int rollNo;
char name[30];
float marks;
};

int main()
{
struct Student s[50];
int n, i;

printf("Enter number of students: ");
scanf("%d", &n);

for (i = 0; i < n; i++)
{
printf("\nEnter details of student %d\n", i + 1);
printf("Roll No : ");
scanf("%d", &s[i].rollNo);
printf("Name    : ");
scanf(" %29[^\n]", s[i].name);
printf("Marks   : ");
scanf("%f", &s[i].marks);
}

printf("\n%-8s %-20s %-8s\n", "Roll No", "Name", "Marks");
printf("------------------------------------\n");
for (i = 0; i < n; i++)
printf("%-8d %-20s %-8.2f\n", s[i].rollNo, s[i].name, s[i].marks);

return 0;
}
