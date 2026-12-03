#include <stdio.h>

int main() {
    int seconds, hours, minutes, remaining;

    scanf("%d", &seconds);

    hours = seconds / 3600;

    remaining = seconds % 3600;

    minutes = remaining / 60;

    remaining = remaining % 60;

    printf("Time: %02d:%02d:%02d\n",
           hours, minutes, remaining);

    return 0;
}