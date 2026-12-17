#include <stdio.h>

#define SIZE 10

int entering_number(char *buf, int size)
{
    if (fgets(buf, size, stdin) == NULL)
    {
        printf("Oshibka vvoda\n");
        return 1;
    }
    return 0;
}

void digit_counter(const char *s, int counts[SIZE])
{
    for(int i = 0; i < SIZE; i++)
        counts[i] = 0;

    for (const char *p = s; *p != '\0'; p++)
    {
        if (*p >= '0' && *p <= '9')
            counts[*p - '0']++;
    }
}

void print_digit_counter(int size, int a[])
    {
        for (int i = 0; i < size; i++)
        if (a[i] > 0)    
            printf("%d %d\n", i, a[i]);
    }

int main()
{
    char buf[1002];
    int counts[SIZE] = {0};

    if (entering_number(buf, sizeof(buf)) !=0)
        return 1;
    
    digit_counter(buf, counts);
    print_digit_counter(SIZE, counts);
    return 0;
}