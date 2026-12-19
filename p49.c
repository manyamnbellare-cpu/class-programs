#include<stdio.h>
int sum(int a,int b);
void main()
{
int a,b,x;
printf("Enter two numbers\n");
scanf("%d %d",&a,&b);
x=sum(a,b);
printf("sum=%d\n",x);
}
int sum(int a,int b)
{
int x;
x=a+b;
return x;
}
