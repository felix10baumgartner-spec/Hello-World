#include <stdio.h>

int main(void)
{
    for (int number = 3; number <= 30; number++) {
        printf("%d     ", number);
    }

    for (int number = 29; number >= 3; number--) {
        printf("%d     ", number);
    }

    return 0;
}