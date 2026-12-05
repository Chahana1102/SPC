#include <stdio.h>

int main()
{
int a, b, c, max;
int i = 65;
float f = 7.89f;
char ch = 'B';

printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);

max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

printf("\n--- Type Casting ---\n");
printf("int %d -> float : %.2f\n", i, (float)i);
printf("int %d -> char  : %c\n", i, (char)i);
printf("float %.2f -> int : %d\n", f, (int)f);
printf("char '%c' -> int  : %d\n", ch, (int)ch);
printf("5 / 2 = %d, (float)5 / 2 = %.2f\n", 5 / 2, (float)5 / 2);

return 0;
}
