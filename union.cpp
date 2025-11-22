#include<stdio.h>
union student
{
	int age;
};
int main()
{

union student s1={20};
printf(".......The details of student s1.......... ");
printf("\nThe details of s1 is %d\t ",s1.age);
return 0;
}
