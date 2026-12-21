#include<stdio.h>
#include<string.h>
void main()
{
char str1 [20],str2 [20],str3 [10];
int i,k;
printf("enter the string\n");
scanf("%s",str1);
printf("enter string2\n");
scanf("%s",str2);
k=0;
for(i=0;str1[i]!='\0';i++)
{
str3[k]=str1[i];
k=k+1;
}
for(i=0;str2[i]!='\0';i++)
{
str3[k]=str2[i];
k=k+1;
}
printf("the concanated string is %s\n",str3);
}
