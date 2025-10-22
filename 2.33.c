#include <stdio.h>

int main() {
    float total_miles, cost_per_gallon, miles_per_gallon;
    float parking_fees, tolls_per_day, daily_gas_cost, total_cost;

    printf("一整天的總里程數: ");
    scanf("%f", &total_miles);

    printf("汽油一公升/加侖多少錢: ");
    scanf("%f", &cost_per_gallon);

    printf("平均一公升/加侖能行駛多少公里: ");
    scanf("%f", &miles_per_gallon);

    printf("一天的停車費: ");
    scanf("%f", &parking_fees);

    printf("一天的通行費(過路費): ");
    scanf("%f", &tolls_per_day);

    daily_gas_cost = (total_miles / miles_per_gallon) * cost_per_gallon;
    total_cost = daily_gas_cost + parking_fees + tolls_per_day;

    printf("你一天開車所需的花費為: $%.2f\n", total_cost);

    return 0;
}