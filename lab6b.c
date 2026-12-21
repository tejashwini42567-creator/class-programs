#include<stdio.h>
void main()
{
int a[10][10],b[10][10],m,n,i,j;
printf("enter no of rows &colums");
scanf("%d%d",&m,&n);
printf("enter the values of matrix\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("elements of the matrix are\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",a[i][j]);
}
}
printf("matrix transpose");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[j][i]=a[i][j];
}
}
printf("the transpose of the matrix");
for(i=0;i<n;i++)
{
for(j=0;j<m;j++)
{
printf("%d\t",b[i][j]);
}
printf("\n");
}
}

