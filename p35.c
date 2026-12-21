#include<stdio.h>
#include<string.h>
void main()
{
char str1[50],str2[50],str3[100];
int i,k=0;
printf("enter the str1");
scanf("%s",str1);
printf("enter the str2");
scanf("%s",str2);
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
str3[k]='\0';
printf ("concatenated string is %s",str3);
}



