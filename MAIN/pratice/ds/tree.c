#include<stdio.h>
#include<stdlib.h>
typedef struct BST
{
    struct BST* left;
    int roll;
    struct BST* right;
 }TREE;
void add_tree(TREE**,int);
void preorder(TREE*);
void inorder(TREE*);
void postorder(TREE*);
TREE* search(TREE*,int);
TREE* parent;
int main()
{
    TREE* hptr = 0,*add;
    char op;
    int roll;
    printf("enter the elements\n");
    do
    {
        scanf("%d",&roll);
        printf("do you want to enter another data(y/n)\n");
        scanf(" %c",&op);
        add_tree(&hptr,roll);
    }while((op == 'y')||(op == 'Y'));
 //   puts("preorder");
  //  preorder(hptr);
   // printf("\n");
    printf("inorder\n");
    inorder(hptr);
    printf("\n");
   // puts("postorder");
  //  postorder(hptr);
      printf("do you want to search an element(y/n)\n");
      scanf(" %c",&op);
      if(op == 'y')
      {
          printf("enter the roll no to be searched\n");
          scanf("%d",&roll);
          if((add = search(hptr,roll)) == NULL)
              puts("the number is not present");
          else
              printf("the element is present in addr = %p\n",add);
      }
}
void add_tree(TREE** ptr,int n)
{
    if(*ptr == 0)// if it is first node
    {
        TREE* temp = malloc(sizeof(TREE));
        temp->roll = n;
        temp->right = temp->left = *ptr;//assigning 0 to the first element left and right
        *ptr = temp;

    }
    else if(n<((*ptr)->roll))
        add_tree(&(*ptr)->left,n);
    else
        add_tree(&(*ptr)->right,n);
}
void preorder(TREE* ptr)
{
    if(ptr != 0)
    {
        printf(" %d",ptr->roll);
        preorder(ptr->left);
        preorder(ptr->right);
    }
}
void inorder(TREE* ptr)
{
    if(ptr !=0)
    {
        inorder(ptr->left);
        printf(" %d",ptr->roll);
        inorder(ptr->right);
    }
}
void postorder(TREE* ptr)
{
    if(ptr !=0)
    {
        postorder(ptr->left);
        postorder(ptr->right);
        printf(" %d",ptr->roll);
    }
}
TREE* search(TREE* ptr,int n)
{
    if(ptr == 0)
        return NULL;
    else if(ptr->roll == n)
        return ptr;
    else if(ptr-> roll < n)
    {
        parent = ptr;
        return search(ptr->right,n);
    }
    else
    {
        parent = ptr;
        return search(ptr->left,n);
    }
}
void delete(TREE **ptr,int n) //TREE **ptr = &hptr;
{                             //ptr = &hptr;   *ptr = hptr;
    TREE *p,*q;
    q = search(*ptr,n);
    p = parent;
    if(q == NULL) {
    printf("the node doesn't found to delete\n");
    return;

    if((q->left != 0)&&(q->right != 0))
    {
            TREE *r;
            r = q->left;
            while(r->right != 0) {
            p = r;
            r = r->right;

            q->roll = r->roll;
            q = r;
    }
            if((q->left == 0)&&(q->right == 0))
    {
            if(q == p->left)
            p->left = 0;
            else
            p->right = 0;
            free(q);
            q = NULL;
            return;
    }
    if((q->left == 0)&&(q->right != 0))
    {
            if(q == p->left)
            p->left = q->right;
            else
            p->right = q->right;
            free(q);
            q = NULL;
            return;
    }
          if((q->left != 0)&&(q->right == 0))
    {
            if(q == p->left)
            p->left = q->left;
            else
            p->right = q->left;
            free(q);
            q = NULL;
            return;
    }
}










