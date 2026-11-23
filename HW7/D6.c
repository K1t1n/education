#include <stdio.h>

void print_str (void)
{
    char str;
    scanf("%c", &str);
    if (str != '.')
    {
        print_str ();
        printf ("%c", str);
    }
}

int main(void)
{
    print_str();
    return 0;
}

