#include <stdio.h>

#define SIZE 12

int Input (int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    return i;
}

void average (int arr[], int len)
{
    int sum = 0, count = 0;
    for (int i = 0; i < len; i++)
    {
        count ++;
        sum += arr[i];
    }
    float aver = (float)sum/count;
    printf("%.2f", aver);
}

int main()
{
    int arr[SIZE] = {0};
    Input(arr,SIZE);
    average(arr,SIZE);
    return 0;
}