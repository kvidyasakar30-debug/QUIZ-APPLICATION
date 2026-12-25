#include <stdio.h>

int main(void)
{
    char name[30], ans;
    int i, j, score = 0;
    FILE *fp;

    char questions[3][100] = {
        "Who developed C language?",
        "Which symbol ends a C statement?",
        "Which function displays output?"
    };

    char answers[3] = {'A', 'B', 'C'};

    char options[3][3][30] = {
        {"A. Dennis Ritchie", "B. James Gosling", "C. Guido"},
        {"A. :", "B. ;", "C. ,"},
        {"A. scanf()", "B. gets()", "C. printf()"}
    };

    printf("Enter your name: ");
    scanf("%29s", name);

    for (i = 0; i < 3; i++)
    {
        printf("\\n%s\\n", questions[i]);

        for (j = 0; j < 3; j++)
        {
            printf("%s\\n", options[i][j]);
        }

        printf("Answer (A/B/C): ");
        scanf(" %c", &ans);

        if (ans == answers[i] || ans == answers[i] + 32)
        {
            score++;
        }
    }

    printf("\\nName: %s", name);
    printf("\\nScore: %d/3\\n", score);

    fp = fopen("result.txt", "a");

    if (fp == NULL)
    {
        printf("Error: Could not open result.txt\\n");
        return 1;
    }

    fprintf(fp, "%s - %d/3\\n", name, score);
    fclose(fp);

    printf("Result saved successfully!\\n");

    return 0;
}
