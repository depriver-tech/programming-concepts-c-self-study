#include <stdio.h>
#include <stdlib.h>
#include "ney.h"

int main(void)
{
    int age = -1;

    if (age < 0)
    {
        printf("Invalid age.\n");
        // exit(EXIT_FAILURE);
    }

    printf("Age is valid.\n");

    return 0;
}
