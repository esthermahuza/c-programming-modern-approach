/*
* Chapter 5, Programming Project 7: Largest and Smallest of Four Integers
 * Reads four integers and determines the largest and smallest values.
 */


#include <stdio.h>

int main(void) {
    int digit_1, digit_2, digit_3, digit_4;
    int largest, smallest;
    printf("Enter four integers: ");
    scanf("%d %d %d %d", &digit_1, &digit_2, &digit_3, &digit_4);
    largest = smallest = digit_1;
    if (digit_2 > largest)
        largest = digit_2;
    else if (digit_2 < smallest)
        smallest = digit_2;
    if (digit_3 > largest)
        largest = digit_3;
    else if (digit_3 < smallest)
        smallest = digit_3;
    if (digit_4 > largest)
        largest = digit_4;
    else if (digit_4 < smallest)
        smallest = digit_4;
    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);
    return 0;
}