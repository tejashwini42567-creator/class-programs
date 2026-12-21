#include<stdio.h>
void main ()
{
int i,len=0;
char str[50];
printf("enter the string");
scanf("%s",str);
for(i=0;str[i]!='\0';i++)
{
len=len+1;
}
printf("length of the string %d",len);
}
