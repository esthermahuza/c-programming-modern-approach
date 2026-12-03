/*
 * Chapter 5, Programming Project 1: Digit Counter
 * Calculates how many digits (1 to 4) a non-negative integer contains
 * using cascaded if-else statements.
 */

#include <stdio.h>
int main() {

    int number;
    printf("Enter a number\n");
    scanf("%d",&number);
    if (number >= 0 && number <= 9)
        printf("The number %d has 1 digit\n", number);
    else if (number >= 10 && number <= 99)
        printf("The number %d has 2 digits\n", number);
    else if (number >= 100 && number <= 999)
        printf("The number %d has 3 digits\n", number);
    else if (number >= 1000 && number <= 9999)
        printf("The number %d has 4 digits\n", number );
    else printf ("Number out of range (It should be 0 to 9999)\n");
    return 0;
}