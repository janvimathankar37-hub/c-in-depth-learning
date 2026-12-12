#include <stdio.h>

int main()
{
    printf("int = %zu bytes\n", sizeof(int));
    printf("float = %zu bytes\n", sizeof(float));
    printf("char = %zu bytes\n", sizeof(char));

    return 0;
}