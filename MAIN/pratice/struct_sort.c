#include<stdio.h>
#define N 3
struct st
{
    int roll;
    char name[20];
    int mark[5];
    int total_mark;
    char grade;
};
void calcu(struct st*);
void sort(struct st*);
int main()
{
    int i,j;
    struct st class[N];
    puts("enter the data here, roll , name mark for 5 subj\n ");
    for(i = 0;i<N;i++)
    {
        printf("enter the data of student %d \n",i+1);
        scanf("%d%s",&class[i].roll,class[i].name);
        for(j= 0;j<5;j++)
        {
            printf("now enter the marks of sub %d of student %d\n",j+1,i+1);
            scanf("%d",&class[i].mark[j]);
        }
    }
    calcu(class);// class = struct st* type
    puts("before sort");
    for(i = 0;i<N;i++)
    {
        printf("roll = %d name = %s total mark = %d grade %c\n",class[i].roll,class[i].name,class[i].total_mark,class[i].grade);
        for(j = 0;j<5;j++)
            printf("the subject %d mark %d\n",j+1,class[i].mark[j]);
    }
    sort(class);// class[i] = struct st type
    puts("after sort");
    for(i = 0;i<N;i++)
    {
        printf("roll = %d name = %s total mark = %d grade %c\n",class[i].roll,class[i].name,class[i].total_mark,class[i].grade);
        for(j = 0;j<5;j++)
            printf("the subject %d mark %d\n",j+1,class[i].mark[j]);
    }
}

void calcu(struct st* spptr)// spptr = &class
{
    int i,total,j;
    struct st * temp = spptr;// temp = class
    for(i = 0;i<N;i++)
    {
        total = 0;
        for(j = 0;j<5;j++)
        total = temp[i].mark[j] + total;
        temp[i].total_mark = total;
        if(temp[i].total_mark > 500)
            temp[i].grade = 'A';
        else if(temp[i].total_mark > 400)
            temp[i].grade = 'B';
        else if(temp[i].total_mark > 300)
            temp[i].grade = 'C';
        else
            temp[i].grade = 'D';
    }
}
void sort(struct st* spptr)    //spptr = &class ->> *spptr = class
{
    int i,j;
    struct st temp;// temp = struct st*
    for(i = 0;i<N-1;i++)// temp[i] = struct st type
    {
        for(j=0;j<(N-1-i);j++)
        {
            if(spptr[j].total_mark< spptr[j+1].total_mark)
               { //swap
                temp = spptr[j];
                spptr[j] = spptr[j+1];
                spptr[j+1] = temp;
               }
        }
    }
}













