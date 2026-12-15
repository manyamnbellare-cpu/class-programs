#include<stdio.h>
void main()
{
int i,n,temp,rev=0,rem;
printf("enter the number\n");
scanf("%d",&n); 
temp=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(temp==rev)
{
printf("the number is palindrome\n");
}
else
{
printf("the number is not palindrome\n
");
}
}
