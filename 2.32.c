#include <stdio.h>

int main() 
{
    int choice;
    float weight, height, bmi;

    printf("Choose measurement system:\n");
    printf("1. Imperial (pounds & inches)\n");
    printf("2. Metric (kilograms & meters)\n");
    printf("Enter 1 or 2: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter weight in pounds: ");
        scanf("%f", &weight);
        printf("Enter height in inches: ");
        scanf("%f", &height);
        bmi = (weight * 703) / (height * height);
    }
    else if (choice == 2) 
    {
        printf("Enter weight in kilograms: ");
        scanf("%f", &weight);
        printf("Enter height in meters: ");
        scanf("%f", &height);
        bmi = weight / (height * height);
    }
    else
    {
        printf("Invalid choice.\n");
        return 1;
    }

    printf("Your BMI is: %.2f\n", bmi);

    if (bmi < 18.5)
        printf("Category: Underweight\n");
    else if (bmi <= 24.9)
        printf("Category: Normal\n");
    else if (bmi <= 29.9)
        printf("Category: Overweight\n");
    else
        printf("Category: Obese\n");

    return 0;
}