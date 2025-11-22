#include<stdio.h>
struct person
{
	char name[20];
	int age;
	char gender[20];
};
int main()
{
	struct person person1={"ankush",22,"m"};
	struct person person2;
	person2=person1;
	printf("person 1 details:%s %d %s",person1.name,person1.age,person1.gender);
	printf("\nperson 2 detais :%s %d %s",person2.name,person2.age,person2.gender);
	
}

