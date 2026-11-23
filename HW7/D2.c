#include <stdio.h>

int sum_num(int i,int n);

int main()
{
    int n;
    scanf("%d", &n);
    printf("%d", sum_num(1,n));
    return 0;
}

int sum_num(int i, int n)
{
    if(i==n+1)
        return 0;
    else
        
        return i + sum_num(i+1,n);
}