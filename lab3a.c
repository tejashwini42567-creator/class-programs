#include<stdio.h>
void main()
{
int a,b,c;
printf("first jump value");
scanf("%d",&a);
printf("second jump value");
scanf("%d",&b);
printf("third jump value");
scanf("%d",&c);
if(a>b&&a>c)
{
printf("First jump is highest");
}
else if(b>a&&b>c)
{
printf("Second jump is highest");
}
else
{
printf("Third jump is highest");
}
}
