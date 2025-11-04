#include <stdio.h>

int main() {
    float hours, rate, gross = 0.0, tax = 0.0, net;

    // Display program title
    printf("=====================================\n");
    printf("      WEEKLY PAYROLL CALCULATOR     \n");
    printf("        PA106/G/28715/25\n");
    printf("=====================================\n\n");

    // Prompt user input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: $");
    scanf("%f", &rate);

    // Gross pay calculation
    if (hours > 40) {
        gross = 40 * rate + (hours - 40) * rate * 1.5;
    } else {
        gross = hours * rate;
    }

    // Tax calculation
    if (gross <= 600) {
        tax = gross * 0.15;
    } else {
        tax = 600 * 0.15 + (gross - 600) * 0.20;
    }

    net = gross - tax;

    printf("\n=====================================\n");
    printf("             PAY SUMMARY             \n");
    printf("=====================================\n");
    printf("Gross Pay: $%.2f\n", gross);
    printf("Taxes:     $%.2f\n", tax);
    printf("Net Pay:   $%.2f\n", net);
    printf("=====================================\n");

    return 0;
}