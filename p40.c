#include<stdio.h>
#include<string.h>
void main()
{
int i=0,j=0,len,limit;
char first_name[30],inital[30],name[40];
printf("enter the first name\n");
scanf("%s",first_name);
printf("enter the inital\n");
scanf("%s",inital);
printf("enter the limit\n");
scanf("%d",&limit);

while(first_name[i]!='\0')
{
name[i] =first_name[i];
i++;
}
name[i] =' ';
i++;

while(inital[j]!='\0')
{
name[i]=inital[j];
i++;
j++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}

printf("\ncombined name is:%s",name);
printf("\nlength of name is:%d",len);
if(len<=limit)
{
printf("\nname fits in wrist band");
}
else
{
printf("name  does'nt fits in wrist band");
}
}


