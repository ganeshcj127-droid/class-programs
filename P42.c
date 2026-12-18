#include <stdio.h>
#include <string.h>
struct employee
{
int emp_no;
char empname[20];
int age;
float emp_sal;
};
void main()
{
struct employee emp[20];
int n,i;
printf("Enter the number of employee entries\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter the details of employee %d\n",i+1);
printf("Enter Employee number:");
scanf("%d",&emp[i].emp_no);
printf("Enter Employee name:");
scanf("%s",emp[i].empname);
printf("Enter Employee Age:");
scanf("%d",&emp[i].age);
printf("Enter Employee Salary:");
scanf("%f",&emp[i].emp_sal);
printf("\nEMP_NO\t EMP_NAME\t EMP_AGE\t\t EMP_SALARY\n");
for(i=0;i<n;i++);
{
printf("%d\t %s\t %d\t %f\n",emp[i].emp_no,emp[i].empname,emp[i].age,emp[i].emp_sal);
}
}
}
