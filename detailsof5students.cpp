#include<stdio.h>
struct student
{
	int roll;
	char name[20];
	float marks;  
}s[5];
int main()
{
int i;
printf("enter the details of the students:\n");
{
for(i=0;i<5;i++)
{
s[i].roll=i+1;
printf("the roll number of the student is %d\n",s[i].roll);
printf("enter the name ");
scanf("%s",s[i].name);
printf("enter the marks of student :");
scanf("%f",&s[i].marks);
	
}
printf("............the details of students............\n");
for(i=0;i<5;i++)

printf("the roll of the students %d\n",s[i].roll);{

printf("the name of the student %s\n",s[i].name);
printf("the marks of the student %.2f\n",s[i].marks);
}
}
return 0;
}
