#include <stdio.h>
#include <string.h>

int main()
{
    char name[50];

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Length = %lu", (unsigned long)strlen(name));

    return 0;
}