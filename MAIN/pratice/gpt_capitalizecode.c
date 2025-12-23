#include <stdio.h>

int main() {
    FILE *src, *temp;
    char ch;
    int newWord = 1;   // flag to detect start of a word

    src = fopen("data.txt", "r");
    temp = fopen("temp.txt", "w");

    if (!src || !temp)
    {
        printf("Error opening file\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
    {
        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            newWord = 1;          // next char starts a new word
            fputc(ch, temp);
        } else
        {
            if (newWord)
            {
                // manual lowercase to uppercase conversion
                if (ch >= 'a' && ch <= 'z')
                {
                    ch = ch - 32;
                }
                newWord = 0;
            }
            fputc(ch, temp);
        }
    }

    fclose(src);
    fclose(temp);

    remove("data.txt");
    rename("temp.txt", "data.txt");

    return 0;
}
