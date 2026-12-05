#include <stdio.h>

int main()
{
int n, temp, digit, digits = 0, i, power, sum = 0;

printf("Enter a number: ");
scanf("%d", &n);

for (temp = n; temp > 0; temp = temp / 10)
digits++;

for (temp = n; temp > 0; temp = temp / 10)
{
digit = temp % 10;
power = 1;
for (i = 1; i <= digits; i++)
power = power * digit;
sum = sum + power;
}

if (sum == n)
printf("%d is an Armstrong number\n", n);
else
printf("%d is not an Armstrong number\n", n);

return 0;
}
