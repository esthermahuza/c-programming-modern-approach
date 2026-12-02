/*
* Chapter 4, Programming Project 1: Reverse a Two-Digit Number
 * Reads a two-digit integer and prints it with its digits reversed.
 */

# include <stdio.h>
int main() {
    int a, b;
    printf("Enter two digits: \n");
    scanf("%d%d",a,b);
    printf("The reversal is: %d%d", b,a);
    return 0;

}