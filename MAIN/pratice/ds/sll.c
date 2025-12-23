// test data 48 amal y 47 anu y 5 amu y 10 athul y 4 anvin n
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct st
{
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
void del_all(ST**);
void del_node(ST**, int);
void swap_kth_nodes(ST **head, int k);
int main()
{
    int c,n;
    char op;
    ST* hptr = 0;
    ST* hptr2 = 0;
    do
    {
        add_middle(&hptr);
        //add_end(&hptr);
        //add_begin(&hptr);
        puts("do you want to enter another value (y/n)");
        scanf(" %c",&op);
    }while(op == 'y');
    puts("printing the link listy");
    print(hptr);
    //puts("printing the link list in reverse");
    //save(hptr);
    //rev_print(hptr);
    c = count(hptr);
    rev_link(&hptr);
    puts("printing after reverse link ");
    //rev_data(hptr);
    print(hptr);
    //del_all(&hptr);
    puts("enter the  roll no  to delete");
    scanf("%d",&n);
    del_node(&hptr,n);
    puts("printing after deleting the node");
    print(hptr);
    wap_kth_nodes(&hptr,n);




}
void add_begin(ST** ptr)
{
    struct st* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    puts("enter the name");
    scanf("%s",temp->name);

        temp->next = *ptr;
        *ptr =temp;
}
void print(ST* ptr)
{
    while(ptr)
    {
        printf("%d %s \n",ptr->roll,ptr->name);
        ptr = ptr->next;
    }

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
void add_middle(ST** ptr)
{
    struct st* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    puts("enter the name");
    scanf("%s",temp->name);
    if((*ptr == 0)||(temp->roll<(*ptr)->roll))
    {
        temp->next = *ptr;
        *ptr = temp;
    }
    else
    {
        ST* last = *ptr;
        while((last->next != 0)&&(last->next->roll<temp->roll))
        {
            temp->next = last->next;
            last->next = temp;
        }
    }
}
void save(ST* ptr)
{
    FILE * fp ;
    fp = fopen("student.txt","w");
    while(ptr)
    {
        fprintf(fp,"%d %s \n", ptr->roll,ptr->name);
        ptr = ptr->next;
    }
    fclose(fp);
    puts("file has be created");
}
void rev_print(ST* ptr)
{
    if(ptr)
    {
        rev_print(ptr->next);
        printf("%d %s \n",ptr->roll,ptr->name);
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
void rev_data(ST* ptr)
{
    int c = count(ptr);
    int i,j ;
    ST** p;
    p = malloc(c*sizeof(ST*));
    for(i =0;i<c;i++)
    {
        p[i] =ptr;
        ptr = ptr->next;
    }
    int size = sizeof(ST)-8;
    ST temp;
    for(i = 0,j= c-1;i<(c/2);i++ ,j--)
    {
        memcpy(&temp,p[i],size);
        memcpy(p[i],p[j],size);
        memcpy(p[j],&temp,size);
    }
    free(p);

}
void rev_link(ST** ptr)
{
    int c = count(*ptr);
    int i,j ;
    ST** p;
    p = malloc(c*sizeof(ST*));
    ST* temp = *ptr;
    for(i =0;i<c;i++)
    {
        p[i] =temp;
        temp = temp->next;
    }
    p[0]->next = 0;
    for(i = 1;i<c;i++)
    {
        p[i]->next = p[i-1];
    }
    *ptr = p[c-1];
    free(p);
}
void del_all(ST** ptr)
{
    ST* temp = *ptr;
    while(*ptr )
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

}
void del_node(ST** ptr,int n)
{
    ST* prev = NULL,* temp = *ptr;
    while(temp)
    {
        if(temp->roll == n)
        {
            if (temp == *ptr)// if it is the first element
            {
                *ptr = (*ptr)->next;
            }
            else
            {
                prev->next = temp->next;
            }
            free(temp);
            return;

        }
        else// if it didnt match and not he first element
        {
            prev = temp;// save the previous link
            temp = temp->next;// move to next link

        }
    }
    puts("data is not found");
}
void swap_kth_nodes(ST **head, int k)
{
    if (*head == NULL || k <= 0)
        return;

    ST *curr = *head;
    int n = 0;

    // Count number of nodes
    while (curr)
    {
        n++;
        curr = curr->next;
    }

    // Invalid k
    if (k > n)
        return;

    // If both are same node (middle node)
    if (2 * k - 1 == n)
        return;

    // Find k-th node from beginning
    ST *prev1 = NULL, *node1 = *head;
    for (int i = 1; i < k; i++)
    {
        prev1 = node1;
        node1 = node1->next;
    }

    // Find k-th node from end
    ST *prev2 = NULL, *node2 = *head;
    for (int i = 1; i < n - k + 1; i++)
    {
        prev2 = node2;
        node2 = node2->next;
    }

    // Fix previous pointers
    if (prev1)
        prev1->next = node2;
    else
        *head = node2;

    if (prev2)
        prev2->next = node1;
    else
        *head = node1;

    // Swap next pointers
    ST *temp = node1->next;
    node1->next = node2->next;
    node2->next = temp;
}
void swap_kth_nodes(ST **head, int k)
{
    if (*head == NULL || k <= 0)
        return;

    ST *curr = *head;
    int n = 0;

    // Count number of nodes
    while (curr)
    {
        n++;
        curr = curr->next;
    }

    // Invalid k
    if (k > n)
        return;

    // If both are same node (middle node)
    if (2 * k - 1 == n)
        return;

    // Find k-th node from beginning
    ST *prev1 = NULL, *node1 = *head;
    for (int i = 1; i < k; i++)
    {
        prev1 = node1;
        node1 = node1->next;
    }

    // Find k-th node from end
    ST *prev2 = NULL, *node2 = *head;
    for (int i = 1; i < n - k + 1; i++)
    {
        prev2 = node2;
        node2 = node2->next;
    }

    // Fix previous pointers
    if (prev1)
        prev1->next = node2;
    else
        *head = node2;

    if (prev2)
        prev2->next = node1;
    else
        *head = node1;

    // Swap next pointers
    ST *temp = node1->next;
    node1->next = node2->next;
    node2->next = temp;
}
void swap_adjacent(ST **head)
{
    if (*head == NULL || (*head)->next == NULL)
        return;

    int n = 0;
    ST *temp = *head;

    // Count nodes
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

    // Swap adjacent nodes using array
    for (int i = 0; i < n - 1; i += 2)
    {
        ST *first = arr[i];
        ST *second = arr[i + 1];

        // Fix previous node link
        if (i == 0)
            *head = second;
        else
            arr[i - 1]->next = second;

        // Swap next pointers
        first->next = second->next;
        second->next = first;
    }

    free(arr);
}
void swap_adjacent(ST **head)
{
    if (*head == NULL || (*head)->next == NULL)
        return;

    int n = 0;
    ST *temp = *head;

    // Count nodes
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

    // Swap adjacent nodes using array
    for (int i = 0; i < n - 1; i += 2)
    {
        ST *first = arr[i];
        ST *second = arr[i + 1];

        // Fix previous node link
        if (i == 0)
            *head = second;
        else
            arr[i - 1]->next = second;

        // Swap next pointers
        first->next = second->next;
        second->next = first;
    }

    free(arr);
}
