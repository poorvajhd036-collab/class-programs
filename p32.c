#include<stdio.h>
int main()
{
int a[20],n,i,sum=0;
printf("enter the number of elements\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
sum=sum+a[i];
}
printf("sum=%d",sum);
return 0;
}
