#include <stdio.h>

void swap(int *a, int *b)
{

    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{

    int a, b;

    printf("Enter The Fast Number:");
    scanf("%d", &a);

    printf("Enter The Second Number:");
    scanf("%d", &b);

    printf("\n Before Swap a=%d b=%d", a, b);

    swap(&a, &b); // Address Pass

    printf("\nAfter The Swaping a=%d b=%d", a, b);

    return 0;
}