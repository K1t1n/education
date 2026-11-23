#include <stdio.h>

void bin (unsigned int num)
{
    if (num >= 2)
        bin(num / 2);
    printf("%u", num % 2);
}

int main(void)
{
    unsigned int num;
    scanf("%u", &num);
    bin (num);
    return 0;
}

