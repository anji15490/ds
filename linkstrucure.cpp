#include<stdio.h>
struct node
{
	int data1;
	char data2;
	struct node*link;
};
int main()
{
	struct node n1;
	n1.link=NULL;
	n1.data1=10;
	n1.data2=20;
	struct node n2;
	n2.link=NULL;
	n2.data1=30;
	n2.data2=40;
	n1.link=&n2;
	printf("%d",n1.link->data1);
	printf("\n%d",n2.link->data2);
	return 0;
}
