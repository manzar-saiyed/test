// Print first N multiples of a number //

#include <stdio.h>
int main()
{
int n,x;
printf("Enter number and N: ");
scanf("%d %d",&x,&n);
for(int i=1;i<=n;i++)
printf("%d ",x*i);

return 0;

}
