#include <stdio.h>

float convert(float c)
{
    float f;
    f = (c * 9 / 5) + 32;
    return f;
}

int main()
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = convert(celsius);

    printf("%.2f Celsius = %.2f Fahrenheit", celsius, fahrenheit);

    return 0;
}
