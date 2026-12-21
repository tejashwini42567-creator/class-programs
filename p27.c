#include<stdio.h>
void main()
{
int i =1,n,sum;
printf("give the value of n");
scanf("%d",&n);
while(i<=n)
{
sum=sum+i;
i++;
}
printf("the value of sum is %d",sum);
}
