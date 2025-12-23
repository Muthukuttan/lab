#include<stdio.h>
#define MAX 3
int stk[MAX],top = 0;// top is the variable we uses to count// max for
void push();
void pop();
void Display();
int main()
{
	int op;
	while(1)
	{

		printf("Enter the option 1)Push 2)Pop 3)Display 4)Exit\n");
		scanf("%d",&op);

		switch(op)
		{
			case 1 : push(); break;
			case 2 : pop(); break;
			case 3 : Display(); break;
			case 4 : printf("Stack Operation is over...!\n");
				 return 0;
			default: printf("Invalid Option...\n");
		}

	}
}
void push()
{
	if(MAX == top)
	{
		puts("the stack is full");
		return;
	}
	else
	{
		puts("enter the number");
		scanf("%d",&stk[top]);
		top++;
	}
}
void pop()
{
	if(0 == top)
	{
		puts("the stack underflow");
		return;
	}
	else
	{
		top--;
		stk[top] = 0;
	}
}


void Display()
{
	if(top == 0)
	{
		puts("there nothing in stack to print");
		return;
	}
	else
	{
		for(int i= 0;i<top;i++)
		printf("%d\n",stk[i]);

	}
}
