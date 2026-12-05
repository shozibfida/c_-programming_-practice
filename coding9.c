#include <stdio.h>

int main()
{
    int length, width;

    printf("Enter length: ");
    scanf("%d", &length);

    printf("Enter width: ");
    scanf("%d", &width);

    printf("Area = %d", length * width);

    return 0;
}