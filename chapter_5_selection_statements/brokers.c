/*
* Chapter 5, Section 5.2: Calculating a Broker's Commission (broker.c)
 * Computes a stockbroker's commission based on a tiered transaction schedule.
 */


#include <stdio.h>
int main(void) {
    float value_of_trade, commission;
    printf("Enter value of trade: ");
    scanf("%f", &value_of_trade);
    if (value_of_trade < 2500)
        commission = 30 + 0.017f * value_of_trade;
    else if (value_of_trade < 6250)
        commission = 56 + 0.0066f * value_of_trade;
    else if (value_of_trade < 20000)
        commission = 76 + 0.0034f * value_of_trade;
    else if (value_of_trade < 50000)
        commission = 100 + 0.0022f * value_of_trade;
    else if (value_of_trade < 5000000)
        commission = 155 + 0.0011f * value_of_trade;
    else if (value_of_trade > 500000)
        commission = 255 + 0.0009f * value_of_trade;
    if (commission < 39.00f)
        commission = 39.00f;
    printf("commission: $%.2f\n", commission);


    return 0;
}