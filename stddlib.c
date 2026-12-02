#include <stdio.h>
#include <stdlib.h>
#include "ney.h"

int main(void)
{
    char text[] = "my age is 19";
    int minutes = atoi(text);

    printf("%d\n", minutes);

    return 0;
}
