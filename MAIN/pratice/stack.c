#include<stdio.h>
#define max 3
int a[max];
int top=0;
void push();
void pop();
void display();
int main()
{
	int op;
	while(1)
	{
		printf("press 1)push 2)pop 3)display 4)exit\n");
		scanf("%d",&op);
		switch(op)
		{
			case 1:push();break;
			case 2:pop();break;
			case 3:display();break;
			default:return 0;
		}
	}

}
void push()
{
	if(top==max)
	{
		printf("stack is overflow\n");
		return;
	}
	int ele;
	printf("enter the data\n");
	scanf("%d",&ele);

	a[top]=ele;
	++top;
}
void pop()
{
	if(top==0)
	{
		printf("stack is underflow\n");
		return;
	} 

	--top;
	a[top]=0;
}
void display()
{
	int i;

	for(i=0;i<top;i++)
		printf("%d\n",a[i]);
}







