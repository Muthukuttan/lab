#include<stdio.h>
struct st
{
    int num;
    struct st* next;

};
int main()
{
    struct st* hptr = 0;
    char op;
    int c,r;
    do
    {
        //add_begin(&hptr);
        add_end(&hptr);
        //add_middle(&hptr);
        puts("do you want do enter another data (y/n)");
        scanf(" %c",&op);

    } while (op == 'y');
    puts("printing the list");
    print(hptr);
}
void add_end(struct st** ptr)
{
    struct st* temp = (struct st*)malloc(Sizeof(struct st));
    puts("enter the number");
    sacnf("%d",&temp->num);
    if(*ptr == 0)
    {
        *ptr = temp;
        temp->next = temp;
    }
    else
    {
        struct st* last = *ptr;
        while(last->next != *ptr)
        {
          last = last->next;
        }
        temp->next = last->next;
        last->next = temp;
    }
}
