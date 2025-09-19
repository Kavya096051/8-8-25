#include <stdio.h>
#include <string.h>

int main()
{
    int num, sub[100][3], total[100], pass = 0, fail = 0, topper = 0, loser = 0;
    char name[100][30];
    float avg[100], high = 0, low = 9999;   // low initialized to a large number

    printf("Enter number of students: ");
    scanf("%d", &num);

    for (int i = 0; i < num; i++)
    {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", name[i]);
        total[i] = 0;

        for (int j = 0; j < 3; j++)
        {
            printf("Enter marks of subject %d: ", j + 1);
            scanf("%d", &sub[i][j]);
            total[i] += sub[i][j];
        }

        avg[i] = total[i] / 3.0;

        // Count pass/fail
        if (avg[i] >= 40)
            pass++;
        else
            fail++;

        // Check topper
        if (avg[i] > high)
        {
            high = avg[i];
            topper = i;
        }

        // Check loser
        if (avg[i] < low)
        {
            low = avg[i];
            loser = i;
        }
    }

    printf("\n-------- Student Report --------");
    printf("\nName\t\tTotal\tAverage\tResult");

    for (int i = 0; i < num; i++)
    {
        printf("\n%-10s\t%d\t%.2f\t%s", name[i], total[i], avg[i],
               (avg[i] >= 40) ? "Pass" : "Fail");
    }

    printf("\n--------------------------------");
    printf("\nTopper: %s (%.2f)", name[topper], avg[topper]);
    printf("\nLoser:  %s (%.2f)", name[loser], avg[loser]);
    printf("\nPassed: %d", pass);
    printf("\nFailed: %d\n", fail);

    return 0;
}

  
