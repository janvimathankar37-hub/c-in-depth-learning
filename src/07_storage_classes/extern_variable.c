#include <stdio.h>

int num = 100;

void display()
{
    extern int num;

    printf("Value = %d\n", num);
}

int main()
{
    display();

    return 0;
}