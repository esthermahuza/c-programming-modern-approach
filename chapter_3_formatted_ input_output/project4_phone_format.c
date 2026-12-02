/*
* Chapter 3, Programming Project 4: Telephone Number Formatter
 * Converts a telephone number from (xxx) xxx-xxxx format to xxx.xxx.xxxx format.
 */

#include <stdio.h>

int main() {
    int phone_num, country_num,phone_num2;
    printf("Enter the phone number in [(xxx) xxx-xxxx]\n");
    scanf("(%d) %d-%d",&country_num, &phone_num, &phone_num2);
    printf("You entered %d.%d.%d", country_num, phone_num,phone_num2);
    return 0;
}
