#include<stdio.h>
#include<stdlib.h>
void main()
{
char str1[20],str2[50];
int len1,len2,i;
printf("enter string1");
scanf("%s",str1);
printf("enter string2");
scanf("%s",str2);
len1=strlen(str1);
len2=strlen(str2);
printf("string1 len %d\nstring2 len %d",len1,len2);
if(len1!=len2)
printf("strings are different");
else
{
for(i=0;str1[i]!='\0';i++)
{
if(str1[i]!=str2[i])
{
printf("strings are different");
exit(0);
}
else
printf("strings are same");
}
}
}
