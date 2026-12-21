#include<stdio.h>
void main()
{
int a[20][20],b[20][20],c[20][20],m,n,i,j;
printf("enter the rows and colums of matrix");
scanf("%d%d",&m,&n);
printf("enter the elements of the matrix ");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",a[i][j]);
}
}
printf("elements of the matrix");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}
printf("matrix add");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("the resultant matrix:");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",c[i][j]);
}
}
printf("\n");
}

