#include <stdio.h>

int main()
{

    int score;
    char grade;

    printf("Enter your score: ");
    scanf("%d", &score);

    if (score >= 100)
    {
        printf("invalid input .");
        return 0;
    }

    grade = (score >= 90)
                ? 'A'
            : (score >= 80)
                ? 'B'
            : (score >= 60)
                ? 'C'
            : (score >= 50)
                ? 'D'
            : (score >= 40)
                ? 'E'
                : 'F';
    printf(" Your Grade is : %c ", grade);

    switch (grade)
    {
    case 'A':
        printf("\n Excellent !");
        break;

    case 'B':
        printf("\n Well Done !");
        break;

    case 'C':
        printf("\n Good Job !");
        break;

    case 'D':
        printf("\n Better Luck For Next Time !");
        break;

    case 'E':
        printf("\n Passed With Grace !");
        break;

    case 'F':
        printf("\n Failed !");
        break;

    default:
        printf("\n invalid Choice .");
    }

    if (grade == 'F')
    {
        printf("\n You are Fail , You Can't Go For Next Level !");
    }
    else
    {
        printf("\n You are Eligible For Next Level . Congratulation !");
    }

    return 0;
}