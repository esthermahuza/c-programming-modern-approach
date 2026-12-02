/*
* Chapter 4, Section 4.1: UPC Check Digit Calculator (upc.c)
 * Computes the check digit for a 12-digit Universal Product Code.
 */

# include <stdio.h>
int main() {
    int one,two,three,four,five,six,seven,eight,nine, ten, eleven;
    int first_sum, second_sum,final_number;
    printf("Enter the first (single) digit number: \n");
    scanf("%d",&one);
    printf("Enter first group of five digits: \n");
    scanf("%1d%1d%1d%1d%1d",&two,&three,&four,&five,&six);
    printf("Enter the second group of five digits: \n");
    scanf("%1d%1d%1d%1d%1d",&seven,&eight,&nine,&ten,&eleven);
    first_sum = one + three + five + seven + nine + eleven;
    second_sum = two +four + six + eight + ten;
    final_number = ((3 * first_sum) + second_sum) -1;
    printf("Check digit: %d\n",9 - (final_number % 10));
    return 0;
}