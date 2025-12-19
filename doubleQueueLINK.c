#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct Node
{
	int data;
	struct Node *next;
};
struct Node *front=NULL;
struct Node *rear=NULL;

void enqueueAtE(int);
void enqueueAtB(int);
int dequeueAtB();
int dequeueAtE();
int peek();
bool isEmpty();
void showAll();
struct Node *cn(int x)
{
	struct Node *temp=malloc(sizeof(struct Node));
	temp->data=x;
	return temp;
}

void main()
{
	
	enqueueAtE(10);
	enqueueAtE(20);
	enqueueAtE(30);
	enqueueAtE(40);
	enqueueAtE(50);
	showAll();
	enqueueAtB(55);
	enqueueAtB(65);
	showAll();
	printf("%d\n",peek());
	dequeueAtB();
	dequeueAtB();
	showAll();
	dequeueAtE();
	dequeueAtE();
	showAll();
}
void enqueueAtB(int x)
{
	struct Node *temp=cn(x);
	if(temp==NULL)
	{
		printf("queue is full\n");
		return;
	}
	if(front==NULL)
	{
	temp->next=front;
	front=rear=temp;
	}
	else
	{
	temp->next=front;
    front=temp;	
	}
}
void enqueueAtE(int x)
{
	struct Node *temp=malloc(sizeof(struct Node));
	
	if(isEmpty())
	{
		enqueueAtB(x);
		return;
	}
	temp->data=x;
	temp->next=NULL;
	rear->next=rear=temp;
}

int dequeueAtB()
{
	struct Node *temp1=front;
	int y=front->data;
	front=front->next;
	free(temp1);
	return y;
}

int dequeueAtE()
{
	struct Node *temp1=front;
	int y=rear->data;
	while(temp1->next!=rear)
	{
		temp1=temp1->next;
	}
	
	free(temp1->next);
	temp1->next=NULL;
	rear=temp1;
	return y;
}

int peek()
{
	if(isEmpty())
	{
		printf("queue is Empty\n");
		exit(0);
	}
	return front->data;
}
bool isEmpty()
{
	if(front==NULL)
	return true;
	return false;
}

void showAll()
{
	struct Node *temp1=front;
	while(temp1!=NULL)
	{
		printf("%d\n",temp1->data);
		temp1=temp1->next;
	}
}