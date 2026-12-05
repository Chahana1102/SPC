#include <stdio.h>

#define COUNTRY "India"

int globalVar = 100;

int main()
{
int age = 18;
float height = 5.8f;
char grade = 'A';
double pi = 3.14159265;
const int DAYS_IN_WEEK = 7;
int localVar = 10;

printf("Age = %d\n", age);
printf("Height = %.1f\n", height);
printf("Grade = %c\n", grade);
printf("Pi = %.8f\n", pi);
printf("Days in a week = %d\n", DAYS_IN_WEEK);
printf("Country = %s\n", COUNTRY);
printf("Global variable = %d\n", globalVar);

printf("\nScope demonstration:\n");
printf("Outer localVar = %d\n", localVar);
{
int localVar = 50;
printf("Inner localVar = %d\n", localVar);
}
printf("Outer localVar after block = %d\n", localVar);

return 0;
}
