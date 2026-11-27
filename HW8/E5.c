#include <stdio.h>

#define SIZE 10

int Input (int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    return i;
}

void SumPos (int arr[], int len)
{
    int sum = 0;
    for (int i = 0; i < len; i++)
    {
        if(arr[i] > 0)
        {
            sum += arr[i];
        }
    }
    printf("%d", sum);
}

int main()
{
    int arr[SIZE] = {0};
    Input(arr,SIZE);
    SumPos(arr,SIZE);
    return 0;
}