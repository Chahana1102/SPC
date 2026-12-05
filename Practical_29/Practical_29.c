#include <stdio.h>

#define SIZE 5

struct Employee
{
int id;
char name[30];
char department[20];
float salary;
};

int main()
{
struct Employee emp[SIZE];
int i;
float total = 0;

for (i = 0; i < SIZE; i++)
{
printf("\nEnter details of employee %d\n", i + 1);
printf("ID         : ");
scanf("%d", &emp[i].id);
printf("Name       : ");
scanf(" %29[^\n]", emp[i].name);
printf("Department : ");
scanf(" %19[^\n]", emp[i].department);
printf("Salary     : ");
scanf("%f", &emp[i].salary);
total += emp[i].salary;
}

printf("\n%-6s %-18s %-14s %-10s\n", "ID", "Name", "Department", "Salary");
printf("--------------------------------------------------\n");
for (i = 0; i < SIZE; i++)
printf("%-6d %-18s %-14s %-10.2f\n", emp[i].id, emp[i].name,
emp[i].department, emp[i].salary);

printf("\nTotal salary of all employees = %.2f\n", total);

return 0;
}
