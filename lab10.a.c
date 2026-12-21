#include<stdio.h>
#include<string.h>
struct parti
{
char name[50];
int id;
float marks;
};
void main()
{
struct parti p[20];
int n,i;
float sum=0,avg;
printf("enter the no.of participants");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter the name of the participate %d\n:",i+1);
printf("enter partcipant name");
scanf("%s",p[i].name);
printf("enter the id of the student");
scanf("%d",&p[i].id);
printf("enter the marks of the participate");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("average score is");
printf("pariticipants eligible for disnction");
printf("\n NAME\tID\t MARKS\t\t\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
printf("%s\t%d\t%f\n",p[i].name,p[i].id,p[i].marks);
}
}

