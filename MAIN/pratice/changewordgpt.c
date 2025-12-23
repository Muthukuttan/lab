#include <stdio.h>
#include <string.h>

#define MAX 100

int main(int argc, char *argv[])
{
    FILE *src, *temp;
    char word[MAX];
    char ch;
    int i = 0;

    /* Check command-line arguments */
    if (argc != 4)
    {
        printf("Usage: %s <filename> <search> <replace>\n", argv[0]);
        return 1;
    }

    char *filename = argv[1];
    char *search   = argv[2];
    char *replace  = argv[3];

    src = fopen(filename, "r");
    temp = fopen("temp.txt", "w");

    if (!src || !temp)
    {
        printf("Error opening file\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
    {
        if (ch == ' ' || ch == '\n')
        {
            if (i > 0)//to prevent compworkspacesaring multiple space
            {
                word[i] = '\0';

                if (strcmp(word, search) == 0)
                    fputs(replace, temp);
                else
                    fputs(word, temp);

                i = 0;
            }

            /* Preserve spaces and newlines */
            fputc(ch, temp);
        }
        else
        {
            word[i++] = ch;
        }
    }

    /* Handle last word */
    if (i > 0)
    {
        word[i] = '\0';

        if (strcmp(word, search) == 0)
            fputs(replace, temp);
        else
            fputs(word, temp);
    }

    fclose(src);
    fclose(temp);

    remove(filename);
    rename("temp.txt", filename);

    return 0;
}
