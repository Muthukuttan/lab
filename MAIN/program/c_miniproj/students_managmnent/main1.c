/*header file starts here*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct st
{
    int rollno;
    char name[25];
    float percentage;
    struct st* next;
}ST;
// typedef struct stt
// {
//     int rollno;
//     char name[25];
//     float percentage;
// }STT;
void flush_input(void);
ST* vacantnode(ST*);
void add_st(ST**);
void pritblhead(void);
int nsame_name(char*,ST*);
void delme(ST*);
void printmatch(char*,ST*);
ST* search_by_roll(ST*,int);
void del_st(ST*);
void show_st(ST*);
void save_st(ST*);
void modme(ST*);
void mod_st(ST*);
int count_st(ST*);
void sort_st(ST*);
void rev_st(ST*);
void delall_st(ST**);
void print_st(ST*);
//void print_stt(STT*);


int sflag = 0;// flag to request uesr to save before exit

/*header ends here*/
/*starting of main function*/
int main()
{
    char op;
    ST* hptr = 0;
    while(1)
    {
        printf(" --------------------------------------------------------\n");
        printf("|                **** STUDENT RECORD MENU ****           |\n");
        printf(" --------------------------------------------------------\n");
        printf("|                                                        |\n");
        printf("|  A/a : Add New Record                                  |\n");
        printf("|  D/d : Delete A Record                                 |\n");
        printf("|  S/s : Show the List                                   |\n");
        printf("|  M/m : Modify A record                                 |\n");
        printf("|  V/v : Save                                            |\n");
        printf("|  E/e : Exit                                            |\n");
        printf("|  T/t : Sort the List                                   |\n");
        printf("|  L/l : Delete All the Records                          |\n");
        printf("|  R/r : Reverse the List                                |\n");
        printf("|                                                        |\n");
        printf(" --------------------------------------------------------\n");
        printf("  Enter Your Choice: ");
        scanf(" %c",&op);
        flush_input();
        if((op=='A')||(op =='a'))
        {
            add_st(&hptr);
            sflag = 1;
        }
        else if((op=='d')||(op =='D'))
        {
            del_st(hptr);
            sflag = 1;
        }
        else if((op=='s')||(op =='S'))
        {
            show_st(hptr);
        }
        else if((op=='m')||(op =='M'))
        {
            mod_st(hptr);
            sflag = 1;
        }
        else if((op=='v')||(op =='V'))
        {
            save_st(hptr);
        }
        else if((op=='t')||(op =='T'))
        {
            sort_st(hptr);
        }
        else if((op=='l')||(op =='L'))
        {
            delall_st(&hptr);
        }
        else if((op=='r')||(op =='R'))
        {
             rev_st(hptr);
        }
        else if((op=='p')||(op =='P'))
        {
             print_st(hptr);
        }
        else if((op=='e')||(op =='E'))
        {
            int eflag =0;
            char choice;
            if(sflag==1)
            {
                while(1)
                {
                    system("clear");
                    printf(" --------------------------------------------------------\n");
                    printf("|                          Enter                         |\n");
                    printf(" --------------------------------------------------------\n");
                    printf("|                                                        |\n");
                    printf("|  S/s : exit with save                                  |\n");
                    printf("|                                                        |\n");
                    printf("|  E/e : exit without save                               |\n");
                    printf("|                                                        |\n");
                    printf("|  Enter Your Choice:                                    |\n");
                    printf("|                                                        |\n");
                    if(eflag== 1)
                    {
                        printf("|  your choice is not correct enter again                |\n");
                    }
                    printf(" --------------------------------------------------------\n");
                    printf("\033[9;25H");
                    scanf(" %c", &choice);
                    flush_input();
                    if((choice =='E')||(choice =='e'))
                        {
                            eflag = 0;
                            break;
                        }
                    else if((choice =='S')||(choice =='s'))
                    {
                            eflag = 0;
                            break;
                    }
                    else
                    {
                        eflag = 1;
                    }
                     system("clear");
                }
                // printf("you have made changes in the list do you want to save it (y/n)\n");
                // scanf(" %c",&op);
                // flush_input();
                if((choice == 'S')||(choice == 's'))
                {
                    system("clear");
                    save_st(hptr);
                    puts("the data has be saved as ""student.dat"" ");
                    puts("Goodbye! Come back soon.");
                    sflag = 0;
                    break;
                }
                else
                {
                    system("clear");
                    puts("the last changes are not saved");
                    puts("Goodbye! Come back soon.");
                    break;
                }
            }
            else
            {
                system("clear");
                puts("Goodbye! Come back soon.");
                break;
            }
        }
        else
        {
            puts("you entered wrong choise");
        }
       // system("clear");
    }


    return 0;
}
/*ending of main function*/
/*starting of function definition*/
void flush_input() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

void add_st(ST** ptr)
{
    char op;
    do
    {
        ST* temp;
        if((temp = vacantnode(*ptr)) == NULL)// allocate new only when there is no new node
        {
            temp = malloc(sizeof(ST));
            printf("enter the name\n");
            scanf(" %[^\n]",temp->name);
            printf("enter the percentage\n");
            scanf("%f",&temp->percentage);
            if(*ptr == 0)
            {
                temp->next = *ptr;
                *ptr = temp;
                temp->rollno = 1;//first data rollno
            }
            else
            {
                ST* last;
                last = *ptr;
                while(last->next)// to find the last data
                    last = last->next;
                    temp->next = last->next;
                    temp->rollno = last->rollno+1;// adding roll no using last roll no
                    last->next = temp;
            }
        }
        else// temp is not null mmeans there is a vacant node so fill it
        {
            printf("enter the name\n");
            scanf(" %[^\n]",temp->name);
            printf("enter the percentage\n");
            scanf("%f",&temp->percentage);
        }
        puts("do you want to enter another data (y/n)");
        scanf(" %c",&op);
        flush_input();
        if((op =='y')||(op =='Y'))
            system("clear");
    }while((op =='y')||(op =='Y'));

}
void pritblhead(void)
{
    printf("----------------------------------------------------------------");//top line
    printf("\n");
    printf("|| ");
    printf(" ROLL NO  ");
    printf("| ");
    printf("            NAME              ");
    printf("| ");
    printf("PERCENTAGE    ");
    printf("||");
    printf("\n");

}
ST* vacantnode(ST* ptr)
{
    while(ptr != 0)
    {
        if((strcmp(ptr->name,"0")) == 0)
            break;
        ptr = ptr->next;
    }
    if(ptr == 0)
        return NULL;
    else
    {
        return ptr;
    }

}
ST* search_by_roll(ST* ptr,int n)
{
    while(ptr != 0)
    {
        if(ptr->rollno == n)
            break;
        ptr = ptr->next;
    }
    if((ptr== 0)||((strcmp(ptr->name,"0")) == 0))// check first if roll is no present
        return NULL;                      // if present then check if it is cleared
    else
        return ptr;
}
int nsame_name(char* a,ST* ptr)
{
    int j,c = 0;
    while(ptr != 0)
    {
        if((j=strcmp(a,ptr->name)) == 0)
        {
         c++;
        }
        ptr = ptr->next;
    }
    return c;
}
void printmatch(char* a,ST* ptr)
{
    int j,c = 0;
     pritblhead();
    while(ptr != 0)
    {

        if((j=strcmp(a,ptr->name)) == 0)
        {
            print_st(ptr);
           //printf("roll = %d\n",ptr->rollno);
           //printf("name = %s\n",ptr->name);
           //printf("percentage = %.2f\n",ptr->percentage);

         c++;
        }
        ptr = ptr->next;
    }
}
void delme(ST* ptr)
{
    char op;
    puts("this is the data to delete");
    pritblhead();
    print_st(ptr);

    //printf("name = %s\n",ptr->name);
    //printf("percentage = %.2f\n",ptr->percentage);
    printf("do you really want to delete the data above (y/n)\n");
    scanf(" %c",&op);
    flush_input();
    if((op == 'y')||(op == 'Y'))
        {
            strcpy(ptr->name,"0" );
            ptr->percentage = 0;
            puts("the data is deleted ");
        }

}
void del_st(ST* ptr)// if there same name repating we lost he ptr on the way
{
      if(ptr == 0)
    {
        printf("there is no data to delete\n");
        goto skip1;
    }
    system("clear");
    int r,eflag = 0;
    char n[25];
    char choice;
    while(1)
    {

        printf(" --------------------------------------------------------\n");
        printf("|       On what basis you want to delete the data        |\n");
        printf(" --------------------------------------------------------\n");
        printf("|                                                        |\n");
        printf("|  R/r : Enter Rollno to Delete                          |\n");
        printf("|                                                        |\n");
        printf("|  N/n : Enter Name to Delete                            |\n");
        printf("|                                                        |\n");

        printf("|  Enter Your Choice:                                    |\n");
        printf("|                                                        |\n");
        if(eflag== 1)
        {
            printf("|  your choice is not correct enter again                |\n");

        }
        printf(" --------------------------------------------------------\n");

        printf("\033[9;25H");


        scanf(" %c", &choice);
        flush_input();
        if((choice =='r')||(choice =='R'))
            {
                system("clear");
                printf("enter the roll no : ");
                scanf("%d",&r);
                eflag = 0;
                break;
            }
        else if((choice =='n')||(choice =='N'))
        {
            system("clear");
                printf("enter the name : ");
                scanf(" %[^\n]",n);
                eflag = 0;
                break;
        }
        else
        {
            eflag = 1;
        }
         system("clear");
    }
    if((choice =='n')||(choice =='N'))//name
    {
                int c,j = 1;
        c = nsame_name(n,ptr);//counting how many tiemes name is there
        if(c == 0)// no match found
        {
            puts("the data is not found");
            return;
        }
        else if(c == 1)//only one match found
        {
            int j;
            while(ptr != 0)
            {
                if((j=strcmp(n,ptr->name)) == 0)
                break;
                ptr = ptr->next;
            }
            delme(ptr);
            //puts("the data is deleted ");
        }
        else // more than one found
        {
            // ST** p = malloc(c*sizeof(ST*));// holding the address needed to delete
            int i = 0,rd,j = 0,erflag = 0;
            printmatch(n,ptr);// to print the matching name data
            printf("there are more than one same name which one you want to delete \neneter the roll no: ");
                /*while(ptr != 0)
                {
                    if((strcmp(n,ptr->name)) == 0)
                    {
                        p[i++] = ptr;
                    }
                    ptr = ptr->next;
                }*/
            LABLE:
            scanf("%d",&rd);// enter the roll no needed to delete
            ST* temp;
            temp = search_by_roll(ptr,rd);
            if(temp == NULL)//check if not present roll no entered
               erflag = 1;
            else // not null means roll no is in the list
            {
                if(strcmp(temp->name,n) != 0 )// check wether entering wrong roll
                    erflag = 1;
                else // means the roll no is correct
                    erflag = 0;
            }
            if(erflag == 1)// this will ensure the user will exit the go to loop
            {              // only after entering the right rollno
                printf("the roll no you entered is wrong enter again : ");
                goto LABLE;
            }// if it is out of goto loop means temp has the correct node address
            delme(temp);

        }


    }
    else// then it is roll no
    {
        ST* temp1;
        temp1 = search_by_roll(ptr,r);
        if(temp1 == NULL)
        {
            puts("the data is not found");
        }
        else
        {
                delme(temp1);
           // puts("the data is deleted ");
        }
    }
    skip1:

}
int count_st(ST* ptr)
{
    int c =0;
    if(ptr == 0)
    return -1;
    while(ptr != 0)
    {

        c++;
        ptr = ptr->next;
    }
    return c;
}
void show_st(ST* ptr)
{
    system("clear");
    if(ptr == 0)
    {
        printf("there is no table to print\n");
        goto skip;
    }
    system("clear");
        char op = 'n';
    // 10 space for number
    // 30 space for name
    // 10 space for percentage
    pritblhead();
    while(ptr != NULL)
    {
        if((ptr != 0)&&(ptr->name[0] == '0'))
        {
            ptr = ptr->next;
            continue;
        }
        print_st(ptr);
        ptr = ptr->next;
    }
    skip:
    puts(" press any key and enter to exit this window");
    scanf(" %c",&op);
    flush_input();
    //if((op == 'N')||(op == 'n'))
}
void save_st(ST* ptr)
{
    if(ptr == 0)
    {
        printf("there is no data to save\n");
        goto skip2;
    }
    FILE * fp;
    // for student.dat---------------------------------------------------------------
    /*
    fp = fopen("student.dat","w");
    while(ptr != NULL)
    {
        if(ptr->name[0] =='0' )
        {
            ptr = ptr->next;
            continue;
        }
        fprintf(fp,"%d  %s  %5.2f \n",ptr->rollno,ptr->name,ptr->percentage);
        ptr = ptr->next;
    }
        */
    //for csv file    ///---------------------------------------------

    fp = fopen("student.csv","w");
    fprintf(fp,"%s,%s,%s\n","roll","name","percentage");
    while(ptr != NULL)
    {
        if(ptr->name[0] =='0' )
        {
            ptr = ptr->next;
            continue;
        }
        fprintf(fp,"%d,%s,%5.2f \n",ptr->rollno,ptr->name,ptr->percentage);
        ptr = ptr->next;
    }
    fclose(fp);
    //puts("the data has be saved as ""student.dat""");
    skip2:
}
void modme(ST* ptr)
{
    char op;
    char name[25];
    float mark;
    system("clear");
    pritblhead();
    print_st(ptr);
    printf("Do you really want to modify this data (y/n)\n");
    scanf(" %c",&op);
    flush_input();
    if((op == 'Y')||(op == 'y'))
    {
        char op1 = 'k';
        printf(" --------------------------------------------------------\n");
        printf("|     Enter which data need to change                    |\n");
        printf(" --------------------------------------------------------\n");
        printf("|                                                        |\n");
        printf("|  N/n : Change the name                                 |\n");
        printf("|  P/p : change the percentage                           |\n");
        printf("|  B/b : change the both                                 |\n");
        printf("|                                                        |\n");
        printf("|                                                        |\n");
        printf(" --------------------------------------------------------\n");
        printf("  Enter Your Choice: ");
        scanf(" %c",&op1);
        flush_input();
        if((op1 == 'N')||(op1 == 'n'))
        {
            puts("enter the name");
            scanf(" %[^\n]",ptr->name);
            puts("data modified ");
        }
        else if((op1 == 'P')||(op1 == 'p'))
        {
            puts("enter the persentage");
            scanf("%f",&ptr->percentage);
            puts("data modified ");
        }
        else if((op1 == 'B')||(op1 == 'b'))
        {
            puts("enter the name");
            scanf(" %[^\n]",ptr->name);
            puts("enter the persentage");
            scanf("%f",&ptr->percentage);
            puts("data modified ");
        }
        else
            puts("the option is wrong");
    }
    else
    {
        puts("data not  modified ");
        return;
    }
}
void mod_st(ST* ptr)
{
 /* char op1;
        printf(" --------------------------------------------------------\n");
        printf("|     Enter which record to search for modification      |\n");
        printf(" --------------------------------------------------------\n");
        printf("|                                                        |\n");
        printf("|  R/r : Search on roll number                           |\n");
        printf("|                                                        |\n");
        printf("|  N/n : Search on roll number                           |\n");
        printf("|                                                        |\n");
        printf("|                                                        |\n");
        printf(" --------------------------------------------------------\n");
        printf("  Enter Your Choice: ");
        scanf(" %c",op1);
*/
system("clear");
 if(ptr == 0)
    {
        printf("there is no data to modify\n");
        goto skip2;
    }
    int r,eflag = 0;
    char n[25];
    char choice;
    while(1)
    {
        printf(" --------------------------------------------------------\n");
        printf("|     Enter which record to search for modification      |\n");
        printf(" --------------------------------------------------------\n");
        printf("|                                                        |\n");
        printf("|  R/r : Search on roll number                           |\n");
        printf("|                                                        |\n");
        printf("|  N/n : Search on name                                  |\n");
        printf("|                                                        |\n");

        printf("|  Enter Your Choice:                                    |\n");
        printf("|                                                        |\n");
        if(eflag== 1)
        {
            printf("|  your choice is not correct enter again                |\n");
        }
        printf(" --------------------------------------------------------\n");
        printf("\033[9;25H");
        scanf(" %c", &choice);
        flush_input();
        if((choice =='r')||(choice =='R'))
            {
                system("clear");
                printf("enter the roll no : ");
                scanf("%d",&r);
                eflag = 0;
                break;
            }
        else if((choice =='n')||(choice =='N'))
        {
            system("clear");
                printf("enter the name : ");
                scanf(" %[^\n]",n);
                eflag = 0;
                break;
        }
        else
        {
            eflag = 1;
        }
         system("clear");
    }
    if((choice =='n')||(choice =='N'))//name
    {
                int c,j = 1;
        c = nsame_name(n,ptr);//counting how many tiemes name is there
        if(c == 0)// no match found
        {
            puts("the data is not found");
            return;
        }
        else if(c == 1)//only one match found
        {
            int j;
            while(ptr != 0)
            {
                if((j=strcmp(n,ptr->name)) == 0)
                break;
                ptr = ptr->next;
            }
            modme(ptr);
            //puts("data modified ");
        }
        else // more than one found
        {
            // ST** p = malloc(c*sizeof(ST*));// holding the address needed to delete
            int i = 0,rd,j = 0,erflag = 0;
            printmatch(n,ptr);// to print the matching name data
            printf("there are more than one same name which one you want to modify \neneter the roll no: ");
                /*while(ptr != 0)
                {
                    if((strcmp(n,ptr->name)) == 0)
                    {
                        p[i++] = ptr;
                    }
                    ptr = ptr->next;
                }*/
            LABLE:
            scanf("%d",&rd);// enter the roll no needed to delete
            ST* temp;
            temp = search_by_roll(ptr,rd);
            if(temp == NULL)//check if not present roll no entered
               erflag = 1;
            else // not null means roll no is in the list
            {
                if(strcmp(temp->name,n) != 0 )// check wether entering wrong roll
                    erflag = 1;
                else // means the roll no is correct
                    erflag = 0;
            }
            if(erflag == 1)// this will ensure the user will exit the go to loop
            {              // only after entering the right rollno
                printf("the roll no you entered is wrong enter again : ");
                goto LABLE;
            }// if it is out of goto loop means temp has the correct node address
            modme(temp);
            //puts("the data has modified ");
        }

    }
    else// then it is roll no
    {
        ST* temp2;
        temp2 = search_by_roll(ptr,r);
        if(temp2 == NULL)
        {
            puts("the data is not found");
        }
        else
        {
                modme(temp2);
           // puts("the data has modified ");
        }
    }
    skip2:
}
void sort_st(ST* ptr)
{
     if(ptr == 0)
    {
        printf("there is no table to print\n");
        goto skip;
    }
    int eflag = 0;
    char choice,op;
    int c = count_st(ptr);
    ST** p ;//= NULL;
    p = malloc(c*sizeof(ST*));// declare the arry pointer
    ST* temp = ptr;
    for (int j = 0; j < c; j++)
    {
        p[j] =temp;
        temp = temp->next;

    }
    while(1)
    {
        system("clear");
        printf(" --------------------------------------------------------\n");
        printf("|             On what basis you want to sort             |\n");
        printf(" --------------------------------------------------------\n");
        printf("|                                                        |\n");
        printf("|  N/n : sort with name                                  |\n");
        printf("|                                                        |\n");
        printf("|  P/p : sort with percentage                            |\n");
        printf("|                                                        |\n");
        printf("|  Enter Your Choice:                                    |\n");
        printf("|                                                        |\n");
        if(eflag== 1)
        {
            printf("|  your choice is not correct enter again                |\n");
        }
        printf(" --------------------------------------------------------\n");
        printf("\033[9;25H");
        scanf(" %c", &choice);
        flush_input();
        if((choice =='n')||(choice =='N'))
            {
                eflag = 0;
                break;
            }
        else if((choice =='P')||(choice =='p'))
        {
                eflag = 0;
                break;
        }
        else
        {
            eflag = 1;
        }
         system("clear");
    }
    system("clear");
    if((choice =='N')||(choice =='n'))// sorting based on name
    {
        int i,j;
        ST *t;
        for (i = 0; i <c-1 ; i++)// outer loop to control the number of times it need to go
        {
            for(j = 0;j<c-1-i;j++)
            {
                if(strcmp(p[j]->name,p[j+1]->name)>=0)
                {
                    t = p[j];
                    p[j] = p[j+1];// swap
                    p[j+1] = t;
                }
            }

        }
        pritblhead();
        for(i =0;i<c;i++)
        {
            if(p[i]->name[0] == '0' )
                continue;
            print_st(p[i]);
        }
        for(i =0;i<c;i++)

        p =NULL;

    }

    else// sortin based on marks;
    {
        int i,j;
        ST* t;
        for (i = 0; i <c-1 ; i++)// outer loop to control the number of times it need to go
        {
            for(j = 0;j<c-1-i;j++)
            {
                if((p[j]->percentage)<(p[j+1]->percentage))
                {
                    t = p[j];
                    p[j] = p[j+1];// swap
                    p[j+1] = t;
                }
            }

        }
        pritblhead();
        for(i =0;i<c;i++)
        {
            if(p[i]->name[0] == '0' )
                continue;
            print_st(p[i]);
        }

        free(p);
        p =NULL;

    }


    skip:
    puts(" press any key and then press enter to exit this window");
    scanf(" %c",&op);
    flush_input();
}
void rev_st(ST* ptr)
{
    system("clear");
     char op;
     if(ptr == 0)
    {
        printf("there is no table to print\n");
        goto skip1;
    }

    int c = count_st(ptr);

    ST ** p = malloc(c*sizeof(ST*));// declare the arry pointer
    ST* temp = ptr;
    for (int j = 0; j < c; j++)
    {
         p[j] =temp;
        temp = temp->next;

    }

    // int i = 0;
    //  while(ptr != 0)
    // {
    //     p[i++]= ptr;
    //     ptr = ptr->next;

    // }
    // c =i;
    int i;
    pritblhead();
        for( i =c-1;i>=0;i--)
        {
            if(p[i]->name[0] == '0' )
                continue;
            print_st(p[i]);

        }

        free(p);
        p = NULL;
        skip1:
        puts(" press any key and enter to exit this window");
    scanf(" %c",&op);
    flush_input();
}
void delall_st(ST** ptr)
{
     if(*ptr == 0)
    {
        printf("there is no data to delete\n");
        goto skip1;
    }
    char cho;
    puts("if you want to delete the whole the data(y/n)");
    scanf(" %c",&cho);
    flush_input();
    if((cho =='Y')||(cho =='y'))
    {
        ST* temp ;
        while(*ptr != 0)
        {
            temp = *ptr;
            *ptr = temp-> next;
            free(temp);
        }
        puts(" whole list is deleted");
    }
    else
    {
        puts("the data is not deleted");
        return;
    }
 skip1:
}
void print_st(ST* ptr)
{
    // 10 space for number
    // 30 space for name
    // 10 space for percentage
    int nu,ln = 0 ;// for number
    int na,ls;// for name
    printf("----------------------------------------------------------------");//top line
    printf("\n");
        printf("|| ");
        printf("%d", ptr->rollno);
        nu = ptr->rollno;
        while(nu)
        {
            nu = (nu)/10;
            ln++;

        }
        ln = 10-ln;
        while(ln)
        {
            printf(" ");
            ln--;
        }
        printf("| ");
        printf("%s",ptr->name);
        ls = strlen(ptr->name);
        ls = 30-ls;
        while(ls)
        {
            printf(" ");
            ls--;
        }
        printf("| ");
        printf("%5.2f%%",ptr->percentage);
        printf("        ");
        printf("||");
        printf("\n");
        printf("----------------------------------------------------------------");
        printf("\n");
        //ptr = ptr->next;


}
// void print_stt(STT* ptr)
// {
//     // 10 space for number
//     // 30 space for name
//     // 10 space for percentage
//     int nu,ln = 0 ;// for number
//     int na,ls;// for name
//     printf("----------------------------------------------------------------");//top line
//     printf("\n");
//         printf("|| ");
//         printf("%d", ptr->rollno);
//         nu = ptr->rollno;
//         while(nu)
//         {
//             nu = (nu)/10;
//             ln++;

//         }
//         ln = 10-ln;
//         while(ln)
//         {
//             printf(" ");
//             ln--;
//         }
//         printf("| ");
//         printf("%s",ptr->name);
//         ls = strlen(ptr->name);
//         ls = 30-ls;
//         while(ls)
//         {
//             printf(" ");
//             ls--;
//         }
//         printf("| ");
//         printf("%5.2f%%",ptr->percentage);
//         printf("        ");
//         printf("||");
//         printf("\n");
//         printf("----------------------------------------------------------------");
//         printf("\n");
//         //ptr = ptr->next;


// }

/*end od function definition*/