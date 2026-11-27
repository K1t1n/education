#include <stdio.h>

#define SIZE 10

int Input (int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    return i;
}

int Min(int arr[], int len)
{
    int min = arr[0], i;
        for (i = 1; i < len; i++)
            if (min > arr[i])
            {
                min = arr[i];
            }
        return min;
}

int PosMin(int arr[], int len)
{
    int min = arr[0], i, posMin = 0;
        for (i = 1; i < len; i++)
            if (min > arr[i])
            {
                min = arr[i];
                posMin = i;
            }
        return posMin;
}

int Max(int arr[], int len)
{
    int max = arr[0], i;
        for (i = 1; i < len; i++)
            if (max < arr[i])
            {
                max = arr[i];
            }
        return max;
}

int PosMax(int arr[], int len)
{
    int max = arr[0], i, posMax = 0;
        for (i = 1; i < len; i++)
            if (max < arr[i])
            {
                max = arr[i];
                posMax = i;
            }
        return  posMax;
}


int main()
{
    int arr[SIZE] = {0};
    Input(arr,SIZE);
    printf("%d %d %d %d", PosMax(arr, SIZE) + 1 , Max(arr, SIZE) , PosMin(arr, SIZE) + 1 , Min(arr,SIZE));
    return 0;
}