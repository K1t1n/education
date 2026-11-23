#include <stdio.h>

void print_num(int i,int n);

int main()
{
    int n;
    scanf("%d", &n);
    print_num(1,n);
}

void print_num(int i,int n)
{
    
    if(i==n+1)
        return;
    printf("%d ", i);
    print_num(i+1,n);
}