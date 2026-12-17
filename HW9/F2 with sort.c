#include <stdio.h>

int Input_N(int n)
{
    printf("Vvedite kolichestsvo elementov massiva \n");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Nepravilnyi razmer massiva\n");
        return 1;
    }
    return n;
}

int Input(int n, int a[])
{
    int i;
    printf("Vvedite elementi massiva \n");
    for(i = 0; i < n; i++)
        scanf("%d",&a[i]);
    return i;
}

void sort_even_odd(int n, int a[])
{
    int temp[n], k = 0;                     //создаем временный масси и счётчик его индекса 
    for( int i = 0; i < n; i ++)            // определяем четные элементы массива
    {
        if(a[i] % 2 == 0)
            temp[k++] = a[i];
    }

    for( int i = 0; i < n; i ++)            // определяем нечетные элементы массива
    {
        if(a[i] % 2 != 0)
            temp[k++] = a[i];
    }
    
    int counter_even = 0;

    for (int i = 0; i < n; i++)             //определяем количество четных элементов массива
    {
        if(a[i] % 2 == 0)
            counter_even++;
    }

    for(int i = 0; i < counter_even - 1 ; i++)              //сортируем по возрастанию четные эелементы массива
        for (int j = 0; j < counter_even - 1 - i; j++)
            if (temp[j] < temp[j+1])
            {
                int t = temp[j];
                temp[j] = temp[j+1];
                temp[j+1] = t;
            }
        
    for(int i = counter_even; i < n - 1 ; i++)              //сортируем по возрастанию четные эелементы массива
        for (int j = counter_even; j < n - 1 - (i - counter_even); j++)
            if (temp[j] < temp[j+1])
            {
                int t = temp[j];
                temp[j] = temp[j+1];
                temp[j+1] = t;
            }
    
    for (int i = 0; i < n; i++)
            a[i] = temp[i];
}

void print_fun(int size, int a[])
{
    printf("Otsortirovanni massiv\n");
    for (int i = 0; i < size; i++)
        printf("%d ", a[i]);
}

int main()
{
    int n = 0;
    n = Input_N(n);
    int a[n];
    Input(n,a);
    sort_even_odd(n, a);
    print_fun(n, a);
    return 0;

}