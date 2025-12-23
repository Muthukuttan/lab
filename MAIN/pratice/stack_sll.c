#include<stdio.h>
#include<stdlib.h>
#define max 3
typedef struct st
{
int roll;
struct st *next;
}ST;
void push(ST**);
void pop(ST**);
void display(ST*);
int nodecount=0;
int main()
{
       ST *hptr=0;
 
	int op;
	while(1)
	{
		printf("press 1)push 2)pop 3)display 4)exit\n");
		scanf("%d",&op);
		switch(op)
		{
			case 1:push(&hptr);break;
			case 2:pop(&hptr);break;
			case 3:display(hptr);break;
			default:return 0;
		}
	}

}
void push(ST **ptr)
{
	if(nodecount==max)
	{
		printf("stack is overflow\n");
		return;
	}
      ST *temp=(ST*)malloc(sizeof(ST));
      printf("enter the data\n");
       scanf("%d",&temp->roll);

      temp->next=*ptr;
      *ptr=temp;

      ++nodecount;
}
void pop(ST **ptr)
{
	if(nodecount==0)
	{
		printf("stack is underflow\n");
		return;
	} 
       ST *temp=*ptr;

      *ptr=temp->next;
      free(temp);
     temp=NULL;

--nodecount;

}
void display(ST *ptr)
{
printf("printing the data..\n");
      while(ptr!=0)
      {
       printf("%d\n",ptr->roll);
       ptr=ptr->next;
      }

}







