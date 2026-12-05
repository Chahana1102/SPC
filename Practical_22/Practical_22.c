#include <stdio.h>

int main()
{
int marks[50], n, i, total = 0, highest, lowest;
int a[10][10], b[10][10], sum[10][10], r, c, j;

printf("Enter number of students: ");
scanf("%d", &n);
printf("Enter marks of %d students: ", n);
for (i = 0; i < n; i++)
scanf("%d", &marks[i]);

highest = lowest = marks[0];
for (i = 0; i < n; i++)
{
total += marks[i];
if (marks[i] > highest)
highest = marks[i];
if (marks[i] < lowest)
lowest = marks[i];
}
printf("Total   = %d\n", total);
printf("Average = %.2f\n", (float)total / n);
printf("Highest = %d\n", highest);
printf("Lowest  = %d\n", lowest);

printf("\nEnter number of rows and columns of matrices: ");
scanf("%d %d", &r, &c);
printf("Enter elements of first matrix:\n");
for (i = 0; i < r; i++)
for (j = 0; j < c; j++)
scanf("%d", &a[i][j]);
printf("Enter elements of second matrix:\n");
for (i = 0; i < r; i++)
for (j = 0; j < c; j++)
scanf("%d", &b[i][j]);

for (i = 0; i < r; i++)
for (j = 0; j < c; j++)
sum[i][j] = a[i][j] + b[i][j];

printf("Sum of the matrices:\n");
for (i = 0; i < r; i++)
{
for (j = 0; j < c; j++)
printf("%d\t", sum[i][j]);
printf("\n");
}

return 0;
}
