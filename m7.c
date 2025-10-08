// Print the first N natural numbers in reverse //

#include <stdio.h>
int main()
{
int n;
printf("Enter N: ");
scanf("%d", &n);
for(int i=n;i>=1;i--)
printf("%d ", i);

return 0;

}

