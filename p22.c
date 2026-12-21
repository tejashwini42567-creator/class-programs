#include<stdio.h>
void main()
{
int num1,num2,num3,small;
printf("give the values of a b c ");
scanf("%d%d%d",&num1,&num2,&num3);
if(num1<num2)
{
if(num1<num3)
{
small=num1;
}
else
{
small=num3;
}
}
{
if(num2<num3)
{
small=num2;
}
else
{
small=num3;
}
}
printf("\nsmallest number is %d",small);
}



