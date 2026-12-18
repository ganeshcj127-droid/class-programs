#include <stdio.h>
int main()
{
int n,temp,rem=0,rev=0;
printf("Enter the value of n");
scanf("%d",&n);
temp=n;
while (n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if (temp==rev)
{
printf("Number is palindrome");
}
else 
{
printf("Number is not palindrome");
}
return 0;
}
