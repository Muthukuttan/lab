#include<stdio.h>
#include<stdlib.h>
typedef struct st
{
    int num;
    struct st *next;
}ST;
void push(ST**);
void pop(ST**);
void display(ST*);

int node_pos = 0;
int max = 5;
int main()
{
    int op;
    ST* hptr = 0;
    while(1)
    {
        printf("Enter the option 1)Push 2)Pop 3)Display 4)Exit\n");
        scanf("%d",&op);
        switch(op)
        {
            case 1: push(&hptr);break;
            case 2: pop(&hptr);break;
            case 3: display(hptr);break;
            case 4: printf("Stack Operation is over...!\n");
				 return 0;
            default: puts("invalid option");
        }
    }

}
void push(ST** ptr)
{
    if(node_pos== max)
    {
        puts("ther stack if overflowed");
        return;

    }
    else
    {
        ST* temp = malloc(sizeof(ST));
        printf("enter the value\n");
        scanf("%d",&temp->num);
        if(*ptr == 0)// if its first element
        {
            temp->next = 0;
            *ptr = temp;
        }
        else// rest
        {
            ST *last;
            last = *ptr;
            while(last->next)
            {
                last = last->next;
            }
            temp->next = last->next;
            last->next = temp;
        }
        node_pos++;
    }
}
void pop(ST**ptr)
{
    if(node_pos== 0)
    {
        puts("the stack is underflow");
        return;
    }
    else
    {
        ST *last,*pre;
        last = *ptr;
        while(last->next)// to find the last node
        {
            pre = last;
            last = last->next;
        }
        if(last == *ptr)// if it is the only node
        {
            *ptr = 0;
        }
        else
        {
            pre->next = last->next;
        }
        puts("the stack has popped");
        free(last);
        node_pos--;
    }
}
void display(ST* ptr)
{
    if(node_pos == 0)
    {
        puts("the stack is empty");
        return;
    }
    while(ptr)
    {
        printf("%d \n",ptr->num);
        ptr = ptr->next;
    }
}
