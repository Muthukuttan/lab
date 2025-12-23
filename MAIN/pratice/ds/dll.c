// test data 48 amal y 47 anu y 11 amy y 5 amu y 10 athul y 4 anvin y 1 andru n
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct st
{
    struct st* prev;
    int roll;
    char name[20];
    struct st* next;
}ST;
void add_begin(ST**);
int count(ST*);
void add_end(ST**);
void print(ST*);
void save(ST*);
void add_middle(ST**);
void rev_print(ST*);
void rev_data(ST*);
void rev_link(ST**);
void sort_list(ST*);
void del_all(ST**);
void del_node(ST**, int);
int main()
{
    int c,n;
    char op;
    ST* hptr = 0;
    do
    {
        //add_middle(&hptr);
        add_end(&hptr);
        //add_begin(&hptr);
        puts("do you want to enter another value (y/n)");
        scanf(" %c",&op);
    }while(op == 'y');
    puts("printing the link list");
    print(hptr);
//    puts("printing the link list in reverse");
    //save(hptr);
    //rev_print(hptr);
    //c = count(hptr);
    //rev_link(&hptr);
   // puts("printing after reverse link ");
    //print(hptr);
    //rev_data(hptr);
   // print(hptr);
    //del_all(&hptr);
    //puts("enter the  roll no  to delete");
    //scanf("%d",&n);
    //del_node(&hptr,n);
    sort_list(hptr);
    puts("printing after sorting the node");
    print(hptr);
}
void add_begin(ST** ptr)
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
        temp->prev = *ptr;
        *ptr = temp;
    }
    else
    {
        temp->next =*ptr;
        (*ptr)->prev = 0;
        (*ptr)->prev = temp;
        *ptr = temp;
    }
}

int count(ST*ptr)
{
    int c = 0;
    while(ptr)
    {
        c++;
        ptr = ptr->next;
    }
    return c;
}
void add_end(ST** ptr)
{
    ST* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    puts("enter the name");
    scanf("%s",temp->name);
    if(*ptr == 0)
    {
        temp->next = 0;
        temp->prev = 0;
        *ptr = temp;
    }
    else
    {
        ST *last = *ptr;
        while(last->next)
            last = last->next;
        temp->next = 0;
        last->next = temp;
        temp->prev = last;
    }
}
void print(ST* ptr)
{
    while(ptr)
    {
        printf("%d %s \n",ptr->roll,ptr->name);
        ptr = ptr->next;
    }

}
void save(ST* ptr)
{

}
/*void add_middle(ST** ptr)
{
    if(*ptr == 0)
    {
    ST* temp = *ptr;
        temp->prev = 0;
        if(*ptr != 0)
            (*ptr)->prev = temp;
        *ptr =temp;
    }
    else
    {
        ST* last;
        last = *ptr;
        while((last->next)&&(last->next->roll<temp->roll))
            last = last->next;
        temp->prev =last;
        temp->next = last->next;
        if(last->next != 0)
            temp->next->prev = temp;
        last->next =temp;
    }
}
*/
void rev_print(ST* ptr)
{
    if(ptr)
    {
        rev_print(ptr->next);
        printf("%d %s \n",ptr->roll,ptr->name);
    }
}
void rev_data(ST* ptr)
{
    int c = count(ptr),size = sizeof(ST)-16;
    ST* p1,*p2,temp;
    p1 = p2 = ptr;
    while(p2->next)
        p2 = p2->next;
    for(int i = 0;i<(c/2);i++)
    {
        /* note memcpy copy from the starting address to size_bytes*/
        /* here the struch start with pointer unlike SLL where it starts with*/
        /* data so . here data start from roll no so its address is given*/
        memcpy(&temp.roll,&p1->roll,size);
        memcpy(&p1->roll,&p2->roll,size);
        memcpy(&p2->roll,&temp.roll,size);
        p1 =p1->next;
        p2 = p2->prev;
    }
}
void rev_link(ST** ptr)
{
    int c =count(*ptr);
    ST* temp,*p;
    p = *ptr;
    for(int i = 0;i<c;i++)
    {
        temp = p->next;
        p->next = p->prev;
        p->prev = temp;
        if(p->prev== NULL)
            break;
        p = p->prev;
    }
    *ptr = p;
}
void del_all(ST** ptr)
{
    ST* temp;
    while(*ptr)
    {
        temp = (*ptr);
        *ptr = (*ptr)->next;
        free(temp);
    }
}
void del_node(ST** ptr, int n)
{
    ST* temp = *ptr;
    while(temp)
    {
        if(temp->roll == n)
        {
            if(temp == *ptr)
            {
                if((*ptr)->next!=0)
                temp->next->prev = 0;
                *ptr = temp->next;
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
    puts("the node is not find");
}
void sort_list(ST* ptr)
{
    int c = count(ptr),i,j;
    ST** p =(ST**)malloc(c*sizeof(ST*));// allocating pointer array
    for(i =0;i<c;i++)// assigning the pointer array with node
    {
        p[i] = ptr;
        ptr = ptr->next;
    }
    // sorting the array
    ST temp;
    int size = sizeof(ST)-16;
    for(i=0;i<c-1;i++)
    {
        for(j=0;j<c-i-1;j++)
        {
            if(p[j]->roll>p[j+1]->roll)
            {
                memcpy(&temp.roll,&p[j]->roll,size);
                memcpy(&p[j]->roll,&p[j+1]->roll,size);
                memcpy(&p[j+1]->roll,&temp.roll,size);
            }
        }
    }
}
void swap_kth_nodes(ST **head, int k)
{
    if (*head == NULL || k <= 0)
        return;

    ST *temp = *head;
    int n = 0;

    // Count number of nodes
    while (temp)
    {
        n++;
        temp = temp->next;
    }

    // Invalid k
    if (k > n)
        return;

    // Same node (middle element)
    if (2 * k - 1 == n)
        return;

    // Find k-th node from beginning
    ST *node1 = *head;
    for (int i = 1; i < k; i++)
        node1 = node1->next;

    // Find k-th node from end
    ST *node2 = *head;
    for (int i = 1; i < n - k + 1; i++)
        node2 = node2->next;

    // If nodes are same (extra safety)
    if (node1 == node2)
        return;

    // Store neighbors
    ST *p1 = node1->prev;
    ST *n1 = node1->next;
    ST *p2 = node2->prev;
    ST *n2 = node2->next;

    // Fix previous links
    if (p1)
        p1->next = node2;
    else
        *head = node2;

    if (p2)
        p2->next = node1;
    else
        *head = node1;

    // Fix next links
    if (n1)
        n1->prev = node2;

    if (n2)
        n2->prev = node1;

    // Swap prev pointers
    node2->prev = p1;
    node1->prev = p2;

    // Swap next pointers
    node2->next = n1;
    node1->next = n2;
}
void swap_adjacent(ST **head)
{
    if (*head == NULL || (*head)->next == NULL)
        return;

    int n = 0;
    ST *temp = *head;

    // Count number of nodes
    while (temp)
    {
        n++;
        temp = temp->next;
    }

    // Create array of node pointers
    ST **arr = (ST **)malloc(n * sizeof(ST *));

    temp = *head;
    for (int i = 0; i < n; i++)
    {
        arr[i] = temp;
        temp = temp->next;
    }

    // Swap adjacent nodes
    for (int i = 0; i < n - 1; i += 2)
    {
        ST *first = arr[i];
        ST *second = arr[i + 1];

        ST *pre = first->prev;
        ST *nxt = second->next;

        // Fix previous node link
        if (pre)
            pre->next = second;
        else
            *head = second;

        second->prev = pre;

        // Fix next node link
        if (nxt)
            nxt->prev = first;

        first->next = nxt;

        // Swap first and second
        second->next = first;
        first->prev = second;
    }

    free(arr);
}
