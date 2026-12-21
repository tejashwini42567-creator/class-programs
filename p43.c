#include<stdio.h>
#include<string.h>
void main()
{
char str1[80],str2[80];
int i,j;
j=0;
printf("enter the original string");
scanf("%s",str1);
for(i=0;str1[i]!='\0';i++)
{
str2[j]=str1[i];
j++;
}
str2[j]='\0';
printf("original string is %s\n ",str1);
printf("and copied string is %s",str2);
}
