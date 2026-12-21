#include<stdio.h>
void main()
{
int length,width,a,b,rem;
printf("enter the length and width of the floor");
scanf("%d%d",&length,&width);
a=length;
b=width;
while(b!=0)
{
rem=a%b;
a=b;
b=rem;
}
printf("largest possible square tile =%d cm\n",a);
}
