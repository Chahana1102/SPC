#include <stdio.h>

#define PI 3.14159          // symbolic constant
#define MAX 100             // symbolic constant
#define SQUARE(x) ((x) * (x))   // macro with argument

/* Multi-line comment: comments are ignored by the compiler */
int main()
{
float radius = 5.0, area;

area = PI * SQUARE(radius);

printf("Value of MAX = %d\n", MAX);
printf("Radius = %.2f\n", radius);
printf("Area of circle = %.2f\n", area);

// printf("This line is commented, so it will not be executed\n");

return 0;

}
