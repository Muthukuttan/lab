#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct st
{
    struct st* prev;
    int roll;
    struct st* next;
};
void add_begin(struct st**);
void add_end(struct st**);
void add_middle(struct st**);
void print(struct st*);
int count(struct st*);
void revdata(struct st*);
void revlink(struct st**);
void delete_link(struct st** ,int);
int main()
{
    struct st* hptr = 0;
    char op;
    int c,r;
    do
    {
        //add_begin(&hptr);
        //add_end(&hptr);
        add_middle(&hptr);
        puts("do you want do enter another data (y/n)");
        scanf(" %c",&op);

    } while (op == 'y');
    puts("printing the list");
    print(hptr);
    c = count(hptr);
    printf("number of node = %d\n",c);
    //revdata(hptr);
    //revlink(&hptr);
    puts("enter the element you wsnt to delete");
    scanf("%d",&r);
    delete_link(&hptr,r);

    puts("after deleting link");
    print(hptr);

}
void add_begin(struct st** ptr)
{
    struct st* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    if(*ptr == 0)
    {
        temp->next = *ptr;
        temp->prev = *ptr;
        *ptr = temp;
    }
    else
    {
        temp->next = *ptr;
        temp->prev = 0;
        (*ptr)-> prev = temp;
        *ptr = temp;
    }
}
void print(struct st* ptr)
{
    while(ptr)
    {
        printf("%d \n",ptr->roll);
        ptr =  ptr->next;
    }
}
void add_end(struct st** ptr)
{
    struct st* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    if(*ptr == 0)
    {
        temp->next = *ptr;
        temp->prev = *ptr;
        *ptr = temp;
    }
    else
    {
        struct st* last = *ptr;
        while(last->next)
            last = last->next;
        last->next =temp;
        temp->prev = last;
        temp->next = 0;
    }
}
void add_middle(struct st** ptr)
{
    
}

int count(struct st* ptr)
{
    int c = 0;
    while(ptr)
    {
        ptr = ptr->next;
        c++;
    }
    return c;
}
void revdata(struct st* ptr)
{
    int c = count(ptr);
    struct st* p1,*p2;
    struct st temp;
    p1 = ptr;
    p2 = ptr;
    int size = sizeof(struct st)-16;
    while(p2->next)
        p2 = p2->next;
    for(int i = 0;i<c/2;i++)
    {
        memcpy(&temp.roll,&p1->roll,size);
        memcpy(&p1->roll,&p2->roll,size);
        memcpy(&p2->roll,&temp.roll,size);
    }
}
void revlink(struct st** ptr)
{
    struct st* temp;
    while(*ptr)
    {
        temp = (*ptr)->prev;
        (*ptr)->prev = (*ptr)->next;
        (*ptr)->next = temp;
        *ptr = (*ptr)->prev;
    }
    *ptr = temp->prev;

}
void delete_link(struct st** ptr,int n)
{
    struct st* temp = *ptr;
    while(temp)
    {
        if(temp->roll== n)
        {
            if(temp->prev == 0)//first element
            {
                if(temp->next != 0)
                    temp->next->prev = 0;
                *ptr = (*ptr)->next;
            }
            else
            {
                temp->prev->next = temp->next;
                if(temp->next != 0)
                    temp->next->prev = temp->prev;
            }
            free(temp);
            return;
        }
        else
        {
            temp = temp->next;
        }
    }
    puts("the element is not found");
}
