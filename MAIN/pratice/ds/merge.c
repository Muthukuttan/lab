#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct st
{
    int roll;
    char name[20];
    struct st* next;
}ST;
void merg(ST* ptr1,ST* ptr2,ST** ptr3);
int count(ST* ptr);
void add_end(ST** ptr);
void print(ST* ptr);
int main()
{
    int c,n;
    int c1,c2;
    char op;
    ST* hptr1 = 0,*hptr2 = 0,*hptr3 = 0;
    puts("enter the first linked list");
    do
    {
        //add_middle(&hptr1);
        add_end(&hptr1);
        //add_begin(&hptr);
        puts("do you want to enter another value (y/n)");
        scanf(" %c",&op);
    }while(op == 'y');
    puts("enter the second  linked list");
    do
    {
        //add_middle(&hptr2);
        add_end(&hptr2);
        //add_begin(&hptr);
        puts("do you want to enter another value (y/n)");
        scanf(" %c",&op);
    }while(op == 'y');
    puts(" printing merge string");
    merg(hptr1,hptr2,&hptr3);
    print(hptr3);

}
void add_end(ST** ptr)
{
    struct st* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    puts("enter the name");
    scanf("%s",temp->name);
    if(*ptr == 0)
    {
        temp->next = *ptr;
        *ptr = temp;
    }
    else
    {
        ST* last = *ptr;
        while(last->next)
            last = last->next;
        temp->next = last->next;
        last->next = temp;
    }
}
int count(ST* ptr)
{
    int c = 0;
    while(ptr)
    {
        c++;
        ptr = ptr->next;
    }
    return c;

}
void merg(ST* ptr1,ST* ptr2,ST** ptr3)
{
    int c1 = count(ptr1);
    int c2 = count(ptr2);
    int i= 0,j = 0,k;
    ST* temp ;
    ST** p1 =(ST**)malloc(c1*(sizeof(ST*)));
    ST** p2 =(ST**)malloc(c2*(sizeof(ST*)));
    // allocate the mmemory
    if(c1==0)
    {
        *ptr3 = ptr2;
        return;
    }
    if(c2==0)
    {
        *ptr3 = ptr1;
        return;
    }

    while(ptr1)
    {
        p1[i] = ptr1;
        ptr1 = ptr1->next;
        i++;

    }
    while(ptr2)
    {
        p2[j] = ptr2;
        ptr2 = ptr2->next;
        j++;
    }
    // assigning the first linklist head
    *ptr3 = p1[0];
    i = 1;
    j = 0;
    temp = *ptr3;
    while((i<c1)&&(j<c2))
    {
        temp->next = p2[j++];
        temp = temp->next;

        temp->next = p1[i++];
        temp = temp->next;
    }
    while((i<c1))
    {
        temp->next = p1[i++];
        temp = temp->next;

    }
     while((i<c2))
    {
        temp->next = p2[j++];
        temp = temp->next;
    }
    temp->next = NULL;
    free(p1);
    free(p2);



}
void print(ST* ptr)
{
    while(ptr)
    {
        printf("%d %s \n",ptr->roll,ptr->name);
        ptr = ptr->next;
    }

}