#include <stdio.h>

void print_num(int num);

int main(void)
{
    unsigned int num;
    scanf("%u", &num);
    print_num(num);
    return 0;
}

void print_num(int num)
{
    if (num >= 10)
        print_num(num / 10);
    else
        printf("%d", num % 10);

    if (num >= 10)
        printf(" %d", num % 10); 
}