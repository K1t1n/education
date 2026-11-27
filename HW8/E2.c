#include <stdio.h>

#define SIZE 5

int Input (int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    return i;
}

void Min(int arr[], int len)
{
    int min = arr[0], i;
        for (i = 1; i < len; i++)
            if (min > arr[i])
            {
                min = arr[i];
            }
        printf("%d", min);
}

// void average (int arr[], int len)
// {
//     int sum = 0, count = 0;
//     for (int i = 0; i < len; i++)
//     {
//         count ++;
//         sum += arr[i];
//     }
//     float aver = (float)sum/count;
//     printf("%.3f", aver);
// }

int main()
{
    int arr[SIZE] = {0};
    Input(arr,SIZE);
    Min(arr,SIZE);
    return 0;
}