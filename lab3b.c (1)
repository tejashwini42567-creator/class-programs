#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
float a,b,c,disc,real,img,x1,x2;
printf("give the values of a b c ");
scanf("%f%f%f",&a,&b,&c);
disc=b*b-4*a*c;
if(a==0)
{
printf("quadratic not possbile");
exit(0);
}
disc=b*b-4*a*c;
if(disc>0)
{
printf("roots are real and distant\n");
x1=(-b+sqrt(disc))/2*a;
x2=(-b-sqrt(disc))/2*a;
printf("roots are %f \n %f",x1,x2);
}
else if (disc==0)
{
printf("roots are equal\n");
x1=(-b)/2*a;
printf("roots are %f",x1);
}
else
{
printf("roots are complex and imagnery\n");
real=(-b)/(2*a);
img=(sqrt(fabs(disc)))/(2*a);
printf("x1=%f+i%f\n",real,img);
printf("x2=%f-i%f",real,img);
}
}
