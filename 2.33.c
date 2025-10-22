#include <stdio.h>

int main() {
    float total_miles, cost_per_gallon, miles_per_gallon;
    float parking_fees, tolls_per_day, daily_gas_cost, total_cost;

    printf("Enter total miles driven per day: ");
    scanf("%f", &total_miles);

    printf("Enter cost per gallon of gasoline: ");
    scanf("%f", &cost_per_gallon);

    printf("Enter average miles per gallon: ");
    scanf("%f", &miles_per_gallon);

    printf("Enter parking fees per day: ");
    scanf("%f", &parking_fees);

    printf("Enter tolls per day: ");
    scanf("%f", &tolls_per_day);

    daily_gas_cost = (total_miles / miles_per_gallon) * cost_per_gallon;
    total_cost = daily_gas_cost + parking_fees + tolls_per_day;

    printf("Your total daily driving cost is: $%.2f\n", total_cost);

    return 0;
}