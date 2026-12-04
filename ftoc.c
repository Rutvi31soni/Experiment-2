/*NAME:ROJESRAR RUTVI
ROLL NO. 88
EXPERIMENT NO.2
Temperature units from fahrenheit to celsius*/

#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    // Input temperature in Fahrenheit
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Convert Fahrenheit to Celsius
    celsius = (fahrenheit - 32) / 1.8;

    // Output the result
    printf("%.2f Fahrenheit = %.2f Celsius\n", fahrenheit, celsius);

    return 0;
}
