#include <stdio.h>

#define SIZE 10

int Input (int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    return i;
}

int SumMax(int arr[],int len)
{
    int sum, i, j;
    for( i = 0; i < len; i++)
        for(j = 0; j < 9 - i; j++)
            if (arr[j] < arr[j + 1])
            {
                int t = arr[j]; arr[j] = arr [j + 1]; arr[j + 1] = t;
            }
    sum = arr[0] + arr[1];
    return sum; 
}


int main()
{
    int arr[SIZE] = {0};
    Input(arr,SIZE);
    printf("%d", SumMax(arr,SIZE));
    return 0;
}