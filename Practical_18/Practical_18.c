#include <stdio.h>

int main()
{
int i, n, a = 0, b = 1, next, sum = 0;

printf("(a) First 10 Fibonacci numbers: ");
for (i = 1; i <= 10; i++)
{
printf("%d ", a);
next = a + b;
a = b;
b = next;
}

printf("\n\n(b) Enter N: ");
scanf("%d", &n);
for (i = 1; i <= n; i++)
{
if (i % 2 == 0)
sum += i;
}
printf("Sum of even numbers till %d = %d\n", n, sum);

printf("\n(c) continue skips 3 and break stops at 8: ");
for (i = 1; i <= 10; i++)
{
if (i == 3)
continue;
if (i == 8)
break;
printf("%d ", i);
}

printf("\n    goto example: ");
i = 1;
repeat:
if (i <= 5)
{
printf("%d ", i);
i++;
goto repeat;
}
printf("\n");

return 0;
}
