#include <stdio.h>

int main()
{
    system("clear");
    printf(" --------------------------------------------------------\n");
    printf("|                         Enter                          |\n");
    printf(" --------------------------------------------------------\n");
    printf("|                                                        |\n");
    printf("|  R/r : Enter Rollno to Delete                          |\n");
    printf("|                                                        |\n");
    printf("|  N/n : Enter Name to Delete                            |\n");
    printf("|                                                        |\n");
    printf("|  Enter Your Choice:                                    |\n");
    printf("|                                                        |\n");
    printf(" --------------------------------------------------------\n");

    /* Move cursor inside the box (row 9, column 25 approx) */
    printf("\033[9;25H");

    char choice;
    scanf(" %c", &choice);
    printf("\nYou entered: %c\n", choice);

    return 0;
}
