//Сортировака массива по возрастанию

#include <stdio.h>

#define SIZE 20

int Input(int n, int a[])
{
    int i;
    for(i = 0; i < n; i++)
        scanf("%d",&a[i]);
    return i;
}

void sort_array(int size, int a[])
{
    for ( int j = 0; j < size - 1; j++)
    {
        for ( int i = 0 ; i < size - 1; i++)
        {
            if(a[i] > a[i + 1])
            {
                int temp = a[i];
                a[i] = a[i+1];
                a[i+1] = temp;
            }
        }
    }
}

void print_fun(int size, int a[])
{
    for (int i = 0; i < size; i++)
        printf("%d ", a[i]);
}

int main ()
{
    int a[SIZE] = {0};
    Input(SIZE, a);
    sort_array(SIZE, a);
    print_fun(SIZE, a);
    return 0;
}