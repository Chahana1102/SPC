#include <stdio.h>

void demo(void);

int main()
{
extern int sharedValue;
register int i;
int sum = 0;

printf("extern variable sharedValue = %d\n\n", sharedValue);

printf("Calling demo() three times:\n");
for (i = 1; i <= 3; i++)
demo();

for (i = 1; i <= 5; i++)
sum += i;
printf("\nSum of 1 to 5 using register variable = %d\n", sum);

return 0;
}

int sharedValue = 100;

void demo(void)
{
auto int a = 0;
static int s = 0;

a++;
s++;
printf("auto a = %d, static s = %d\n", a, s);
}
