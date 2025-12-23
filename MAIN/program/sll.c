void add_middle(struct st** ptr)
{
    struct st* temp;
    temp = malloc(sizeof(struct st));
    puts("enter the roll no");
    scanf("%d",&temp->roll);
    if((*ptr == 0)||((*ptr)->roll>temp->roll))
    {
        temp->next = *ptr;
        *ptr = temp;
    }
    else
    {
        struct st * last = *ptr;
        while((last->next)&&(last->next->roll<temp->roll))
            last = last->next;
            temp->next = last->next;
            last->next = temp;
    }
}