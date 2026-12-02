/*
* Chapter 3, Programming Project 2: Product Information Formatter
 * Formats user entered item number, unit price, and purchase date into aligned columns.
 */

#include <stdio.h>

int main()
{
 int date, month, year, item_num;
 float unit_price;
 printf("Enter item number:\n");
 scanf("%d", &item_num);
 printf("Enter unit price:\n");
 scanf("%f", &unit_price);
 printf("Enter purchase date:\n");
 scanf("%d/%d/%d", &month, &date, &year);
 printf("Item      Unit      Purchase\n");
 printf("          Price     Date\n");
 printf("%-10d$%7.2f  %d/%d/%d\n",item_num,unit_price,month,date,year);
 return 0;
}
