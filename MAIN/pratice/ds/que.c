#include<stdio.h>
#define MAX 5
int que[MAX];
int front = -1,rear = -1;
void push();
void pop();
void print();
int main()
{
    int op;

		printf("Enter the option 1)Push 2)Pop 3)Display 4)Exit\n");
		scanf("%d",&op);

		switch(op)
		{
			case 1 : push(); break;
			case 2 : pop(); break;
			case 3 : print(); break;
			case 4 : printf("Stack Operation is over...!\n");
				 return 0;
			default: printf("Invalid Option...\n");
		}
}
void push(void)
{
    if()

}