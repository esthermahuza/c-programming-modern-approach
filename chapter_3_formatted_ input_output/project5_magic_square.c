/*
* Chapter 3, Programming Project 5: 4x4 Magic Square Sums
 * Reads integers 1 through 16, displays them in a 4x4 grid, and computes row, column, and diagonal sums.
 */

#include <stdio.h>
int main() {
    int one,two,three,four,five,six,seven,eight,nine,ten,eleven,twelve,thirteen,fourteen,fifteen,sixteen;
    int row1,row2,row3,row4;
    int column1,column2,column3,column4;
    int left_diagonal, right_diagonal;
    printf("Enter randomly integer numbers from 1 to 16:\n");
    scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",&one,&two,&three,&four,&five,&six,&seven,&eight,&nine,&ten,&eleven,&twelve,&thirteen,&fourteen,&fifteen,&sixteen);
    printf("%2d %2d %2d %2d\n",one,two,three,four);
    printf("%2d %2d %2d %2d\n",five,six,seven,eight);
    printf("%2d %2d %2d %2d\n",nine,ten,eleven,twelve);
    printf("%2d %2d %2d %2d\n",thirteen,fourteen,fifteen,sixteen);
    row1 = one + two + three + four;
    row2 = five + six + seven + eight;
    row3 = nine + ten + eleven + twelve;
    row4 = thirteen + fourteen + fifteen + sixteen;
    column1 = one + five + nine + thirteen;
    column2 = two + six + ten + fourteen;
    column3 = three + seven + eleven + fifteen;
    column4 = four + eight + twelve + sixteen;
    printf("Row sums: %d %d %d %d\n",row1,row2,row3,row4);
    printf("Column sums: %d %d %d %d\n",column1,column2,column3,column4);
    left_diagonal = one + six + eleven + sixteen;
    right_diagonal = four + seven + ten + thirteen;
    printf("Diagonal sums: %d %d",left_diagonal,right_diagonal);
    return 0;
}