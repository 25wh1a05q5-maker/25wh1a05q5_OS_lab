#include <stdio.h>

int main()
{
    int n, i, time = 0, completed = 0;
    int at[10], bt[10], ct[10], tat[10], wt[10];
    int done[10] = {0};
    int st[10];

    float avgwt = 0, avgtat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter AT and BT: ");
        scanf("%d %d", &at[i], &bt[i]);
    }

    while(completed < n)
    {
        int min = -1;

        for(i = 0; i < n; i++)
        {
            if(at[i] <= time && done[i] == 0)
            {
                if(min == -1 || bt[i] < bt[min])
                    min = i;
            }
        }

        if(min == -1)
        {
            time++;
        }
        else
        {
            st[min] = time;
            time = time + bt[min];

            ct[min] = time;
            tat[min] = ct[min] - at[min];
            wt[min] = tat[min] - bt[min];

            done[min] = 1;
            completed++;

            avgwt += wt[min];
            avgtat += tat[min];
        }
    }

    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
        i+1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage WT = %.2f", avgwt/n);
    printf("\nAverage TAT = %.2f", avgtat/n);

    return 0;
}
