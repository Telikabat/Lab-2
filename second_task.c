#include <stdio.h>
#include <math.h>

int main()
{
float a, b, x, y;
printf("Give me two points in a coordinate system: A(a, b) B(x, y)\n a =");
scanf("%f", &a);
printf("b = ");
scanf("%f", &b);
printf("x = ");
scanf("%f", &x);
printf("y = ");
scanf("%f", &y);
float dx = x-a, dy = y-b;
float d = sqrt(dx*dx + dy*dy);
printf("%f", d);

return 0;
}