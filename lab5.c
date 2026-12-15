#include<stdio.h>
int main()
{
float height,weight,BMI;
printf("enter height in meters");
scanf("%f",&height);
printf("enter weight in kg");
scanf("%f",&weight);
BMI=weight/(height*height);
printf("the BMI is=%f\n",BMI);
}
