#include<stdio.h>
#include<math.h>
void main()
{
float a[50],sum=0,sumvar=0,mean,var,sd;
float*ptr;
int n,i;
printf("enter the number of teading days:\n");
scanf("%d",&n);
printf("enter the closing prices for%ddays:\n",n);
for(i=0;i<n;i++)
{
scanf("%f",&a[i]);
}
ptr=a;
for(i=0;i<n;i++)
{
sum=sum+*ptr;
ptr++;
}
mean+sum/n;
ptr=a;
for(i=0;i<n;i++)
{
sumvar=sumvar+(pow((*ptr-mean),2));
}
var=sumvar/n;
sd=sqrt(var);
printf("Total sum of closing princes=%0.2f\n",sum);
printf("Average closing price=%0.2f\n",mean);
printf("standerd deviation=%0.2f\n",sd);
}

