// Convert miles to kilometers //

#include <stdio.h>
int main()
{
float miles, km;
printf("Enter miles: ");
scanf("%f", &miles);
km = miles * 1.60934;
printf("Kilometers = %.2f", km);
return 0;
}
