#include<stdio.h>
void main()
{
float height,weight;
float BMI;
printf("enter the weight in kg \n");
scanf("%f",&weight);
printf("enter the height in metres\n");
scanf("%f",&height);
BMI=weight/(height*height);
printf("body mass index is:%f",BMI);
}

