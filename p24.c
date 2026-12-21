#include<stdio.h>
void main()
{
float avg;
printf("enter the avg marks\n");
scanf("%f",&avg);
if(avg>=80)
{
printf("distinction\n");
}
else if(avg>=60)
{
printf("first distinction\n");
}
else
{
printf("fail");
}
}

