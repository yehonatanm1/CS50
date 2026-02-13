#include <stdio.h>
#include <ctype.h>
#include <math.h>

int main() {
    char sen[10000];
    printf("enter sentence:");
    fgets(sen, 10000, stdin);

    int letters = 0;
    int words = 1;
    int sentences = 0;
    for (int i = 0; sen[i] != '\0'; i++)
    {
        if (isalpha(sen[i])) letters++;
        if (sen[i] == ' ') words++;
        if (sen[i] == '.' || sen[i] == '!' || sen[i] == '?') sentences++;
    }

    float Lval = (letters * 100.0) / words;
    float Sval = (sentences * 100.0) / words;

    float index = 0.0588 * Lval - 0.296 * Sval - 15.8;
    int grade = round(index);

    if (grade < 1)
    {
        printf("before grade1");
    }
    if (grade >= 1 && grade < 16)
    {
        printf("this id the reading level %d", grade);
    }
    if (grade >= 16)
    {
       printf("after grade 16");
    }
}
