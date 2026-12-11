
#include <stdio.h>
#include <string.h>

#define MAX 100

struct Question
{
    int sno;
    int module;
    int marks;
    char text[200];
};

struct Question q[MAX];
int count = 0;

// Add Question
void addQuestion()
{
    if (count >= MAX)
    {
        printf("\nQuestion bank is full!\n");
        return;
    }

    q[count].sno = count + 1;

    // Module validation
    do
    {
        printf("\nEnter Module Number (1-5): ");
        scanf("%d", &q[count].module);

        if (q[count].module < 1 || q[count].module > 5)
        {
            printf("Invalid Module! Enter between 1 and 5.\n");
        }

    } while (q[count].module < 1 || q[count].module > 5);

    // Marks validation
    do
    {
        printf("Enter Marks (2, 5 or 10): ");
        scanf("%d", &q[count].marks);

        if (q[count].marks != 2 &&
            q[count].marks != 5 &&
            q[count].marks != 10)
        {
            printf("Invalid Marks! Enter only 2, 5 or 10.\n");
        }

    } while (q[count].marks != 2 &&
             q[count].marks != 5 &&
             q[count].marks != 10);

    getchar();

    printf("Enter Question Text: ");
    fgets(q[count].text, 200, stdin);

    q[count].text[strcspn(q[count].text, "\n")] = '\0';

    count++;

    printf("\nQuestion Added Successfully!\n");
}

// View All Questions
void viewQuestions()
{
    int i;

    if (count == 0)
    {
        printf("\nNo Questions Available!\n");
        return;
    }

    printf("\n===== ALL QUESTIONS =====\n");

    for (i = 0; i < count; i++)
    {
        printf("\nS.No: %d", q[i].sno);
        printf("\nModule: %d", q[i].module);
        printf("\nMarks: %d", q[i].marks);
        printf("\nQuestion: %s\n", q[i].text);
    }
}

// View Questions by Module
void filterByModule()
{
    int module, i, found = 0;

    if (count == 0)
    {
        printf("\nNo Questions Available!\n");
        return;
    }

    do
    {
        printf("\nEnter Module Number to View (1-5): ");
        scanf("%d", &module);

        if (module < 1 || module > 5)
        {
            printf("Invalid Module! Enter between 1 and 5.\n");
        }

    } while (module < 1 || module > 5);

    printf("\n===== QUESTIONS IN MODULE %d =====\n", module);

    for (i = 0; i < count; i++)
    {
        if (q[i].module == module)
        {
            printf("\nS.No: %d", q[i].sno);
            printf("\nModule: %d", q[i].module);
            printf("\nMarks: %d", q[i].marks);
            printf("\nQuestion: %s\n", q[i].text);

            found = 1;
        }
    }

    if (found == 0)
    {
        printf("\nNo Questions Found in Module %d!\n", module);
    }
}

// Search Question by S.No.
void searchQuestion()
{
    int sno, i, found = 0;

    printf("\nEnter Serial Number: ");
    scanf("%d", &sno);

    for (i = 0; i < count; i++)
    {
        if (q[i].sno == sno)
        {
            printf("\nQuestion Found!\n");
            printf("S.No: %d\n", q[i].sno);
            printf("Module: %d\n", q[i].module);
            printf("Marks: %d\n", q[i].marks);
            printf("Question: %s\n", q[i].text);

            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("\nQuestion Not Found!\n");
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        printf("\n===== QUESTION BANK =====\n");
        printf("1. Add Question\n");
        printf("2. View All Questions\n");
        printf("3. View Questions by Module\n");
        printf("4. Search Question by S.No.\n");
        printf("5. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addQuestion();
                break;

            case 2:
                viewQuestions();
                break;

            case 3:
                filterByModule();
                break;

            case 4:
                searchQuestion();
                break;

            case 5:
                printf("\nProgram Exited Successfully!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 5);

    return 0;
}
