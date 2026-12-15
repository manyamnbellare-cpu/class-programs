#include<stdio.h>
int main()
{
int a[100],n,i low,high,mid,key,key,flag=0;
printf("enter the size of the array");
scanf("%d",&n);
printf("enter %d elements in ascending order\n",n)
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be searched\n");
scanf("%d",&key);
low=0;
high=n-1;
while(low<=high)
{
mid=(low+high)/2;
if(key<==a[mid]
{
flag=1:
break;
}
else
if(key>a[mid])
low=mid+1;
else
high=mid-1;
}
if(flag==1)
printf("element found at position%d|n",mid+1);
else
printf("element not found \n");
return 0;
}


