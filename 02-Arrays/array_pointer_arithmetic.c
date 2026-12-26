#include <stdio.h>

int main()
{
    int arr[] = {2, 5, 7, 9, 8, 6};

    printf("%d\n", *arr);
    printf("%d\n", *(arr + 1));

    arr[0] = 10;

    printf("%d\n", arr[0]);

    printf("%d\n", *(arr + 1));

    int *ptr = arr;
    ptr++;

    printf("%d\n", *ptr);

    return 0;
}
