#include <stdio.h>

int main()
{
    int arr[5], i, key;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(i = 0; i < 5; i++)
    {
        if(arr[i] == key)
        {
            printf("Element found");
            return 0;
        }
    }

    printf("Element not found");

    return 0;
}