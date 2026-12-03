/*
* Chapter 5, Programming Project 2: 24-Hour to 12-Hour Time Converter
 * Converts a 24-hour time (hh:mm) into its equivalent 12-hour AM/PM format.
 */

#include <stdio.h>

int main(void) {
    int hours, minutes;

    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hours, &minutes);

    if (minutes < 0 || minutes > 59)
        printf("This is not a valid 24-hour time format\n");
    else if (hours == 0)
        printf("Equivalent 12-hour time: 12:%.2d AM\n", minutes);
    else if (hours >= 1 && hours <= 11)
        printf("Equivalent 12-hour time: %d:%.2d AM\n", hours, minutes);
    else if (hours == 12)
        printf("Equivalent 12-hour time: %d:%.2d PM\n", hours, minutes);
    else if (hours >= 13 && hours <= 23)
        printf("Equivalent 12-hour time: %d:%.2d PM\n", hours - 12, minutes);
    else
        printf("This is not a valid 24-hour time format\n");

    return 0;
}
