#include <stdio.h>

#define SIZE 200

int Input (int a[], int size)
{
    int i;
    for (i = 0; i < size; i++)
        scanf("%d", &a[i]);
    return i;
}

int find_max_array(int size, int a[])
{
    int max = a[0], i;
    for (i = 1; i < size; i++)
        if (max < a[i])
            max = a[i];
    return max;
}

int main()
{
    int a[SIZE] = {0};
    Input(a, SIZE);
    printf("%d\n", find_max_array(SIZE, a));
    return 0;
}