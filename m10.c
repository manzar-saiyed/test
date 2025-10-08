// Compute the sum of elements in a 1D array //

#include <stdio.h>
int main()
{
int n,i,sum=0,arr[100];
printf("Enter n: ");
scanf("%d",&n);
for(i=0;i<n;i++)
scanf("%d",&arr[i]);
for(i=0;i<n;i++) sum+=arr[i];
printf("Sum=%d",sum);

return 0;
}
