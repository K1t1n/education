#include <stdio.h>

void print_num(int n);

int main()
{
    unsigned int n;
    scanf("%d", &n);
    if (n == 0)
    { 
        printf ("0");
    }
    else
        print_num(n);
    return 0;
}

void print_num(int n)
{
    if(n > 1)
    {
        printf("%d ", n % 10);
        print_num(n / 10);
    }
    else   
       return;
}