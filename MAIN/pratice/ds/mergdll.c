void merg(ST *ptr1, ST *ptr2, ST **ptr3)
{
    int c1 = count(ptr1);
    int c2 = count(ptr2);
    int i = 0, j = 0;
    ST *temp;

    ST **p1 = (ST **)malloc(c1 * sizeof(ST *));
    ST **p2 = (ST **)malloc(c2 * sizeof(ST *));

    /* Handle empty lists */
    if (c1 == 0)
    {
        *ptr3 = ptr2;
        return;
    }
    if (c2 == 0)
    {
        *ptr3 = ptr1;
        return;
    }

    /* Store node addresses of list 1 */
    while (ptr1)
    {
        p1[i++] = ptr1;
        ptr1 = ptr1->next;
    }

    /* Store node addresses of list 2 */
    j = 0;
    while (ptr2)
    {
        p2[j++] = ptr2;
        ptr2 = ptr2->next;
    }

    /* Set merged head */
    *ptr3 = p1[0];
    temp = *ptr3;
    temp->prev = NULL;

    i = 1;
    j = 0;

    /* Alternate merge */
    while ((i < c1) && (j < c2))
    {
        temp->next = p2[j];//pre pare the current node
        p2[j]->prev = temp;// connect the next node
        temp = p2[j++];// become next node

        temp->next = p1[i];//
        p1[i]->prev = temp;
        temp = p1[i++];
    }

    /* Attach remaining nodes of list 1 */
    while (i < c1)
    {
        temp->next = p1[i];
        p1[i]->prev = temp;
        temp = p1[i++];
    }

    /* Attach remaining nodes of list 2 */
    while (j < c2)
    {
        temp->next = p2[j];
        p2[j]->prev = temp;
        temp = p2[j++];
    }

    temp->next = NULL;

    free(p1);
    free(p2);
}
