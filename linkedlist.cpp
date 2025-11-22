#include<stdio.h>
#include<stdlib.h>
int main()
{
	struct node
	{
		int data;
		struct node *next;
	};
	 struct node  *new node;
	newnode = malloc(sizeof(struct node));
	newnode->data = 4;
	newnode->next = null;
	struct node *temp = head;
	while(temp->next != null);
	{
		temp = temp->next;
	}
	temp->next = newnode;
	temp = head;
	while(temp != null)
	{
		printf("%d",temp->data);
		temp = temp->next;
	}
}
