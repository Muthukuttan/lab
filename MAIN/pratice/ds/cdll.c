#include<stdio.h>
#include<stdlib.h>
typedef struct st
{
        struct st *prev;
	int roll;
	char name[20];
	float marks;
	struct st *next;
}ST;
void add_end(struct st **);
void print(struct st *);
void save(struct st *);
void rev_print(struct st *);
void rev_link(ST**);
int count(ST*);
void delete_all(ST**);
void delete_node(ST**,int);
//struct st *hptr=0;
int main()
{
	ST *hptr=0;
	char op;
	do
	{
		add_end(&hptr);
		printf("do you want to add another student record\n");
		scanf(" %c",&op);
	}while(op=='y');

	print(hptr);
/*	save(hptr);
	//printf("reverse printing..\n");
	//rev_print(hptr);
	rev_link(&hptr);
	printf("after reverse link..\n");
	print(hptr);
	delete_all(&hptr);
	  printf("after delete all nodes..\n");
	  print(hptr);
	int n;
	printf("enter the roll.no to delete\n");
	scanf("%d",&n);
	delete_node(&hptr,n);
	printf("after delete a particular node..\n");
	print(hptr);*/

}
void add_end(struct st **ptr)//ptr=&hptr;//*ptr=hptr;
{
	struct st *temp;
	temp=(struct st*)malloc(sizeof(struct st));

	printf("enter roll,name and marks\n");
	scanf("%d%s%f",&temp->roll,temp->name,&temp->marks);
	if(*ptr==0)
	{
           temp->prev=temp;
           temp->next=temp;
           *ptr=temp;
	}
	else
	{
            ST *last=(*ptr)->prev;

	}
}   
void print(struct st *ptr)
{

	printf("printing the records\n");
        ST *temp=ptr;

	do
	{
		printf("%d %s %f\n",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->next;
	}while(ptr!=temp);

}
void save(struct st *ptr)
{
	//struct st *ptr=hptr;

	FILE *fp=fopen("data.txt","w");

	while(ptr!=0)
	{
		fprintf(fp,"%d %s %f\n",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->next;

	}
	fclose(fp);
}
void rev_print(struct st *ptr)
{

	if(ptr!=0)
	{
		rev_print(ptr->next);
		printf("%d %s %f\n",ptr->roll,ptr->name,ptr->marks);
	}
}
void rev_link(ST **ptr)
{
	int i,c=count(*ptr);

	ST *temp=*ptr;
	ST **p=(ST**)malloc(c*sizeof(ST*));

	for(i=0;i<c;i++)
	{
		p[i]=temp;
		temp=temp->next;
	}

	p[0]->next=0;

	for(i=1;i<c;i++)
	{
		p[i]->next=p[i-1];
	}

	*ptr=p[c-1];
}
int count(struct st *ptr)
{
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;
	}
	return c;
}
void delete_all(ST **ptr)
{
	ST *temp;

	while(*ptr!=0)
	{
		temp=*ptr;
		*ptr=temp->next;
		free(temp);
	}

}
void delete_node(ST**ptr,int n)
{
	ST *prev,*temp;
	temp=*ptr;

	while(temp!=0)
	{
		if(temp->roll==n)
		{
			if(temp==*ptr)
				*ptr=temp->next;
			else
				prev->next=temp->next;

			free(temp);
			return;
		}
		else
		{
			prev=temp;
			temp=temp->next;
		}
	}
}


































