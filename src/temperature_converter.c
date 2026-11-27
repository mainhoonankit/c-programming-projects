#include <stdio.h>

int main(void) {
    double value = 0.0;
    char unit = '\0';

    printf("Enter a temperature (for example, 36.5 C or 98 F): ");
    if (scanf("%lf %c", &value, &unit) != 2) {
        fprintf(stderr, "Please enter a number followed by C or F.\n");
        return 1;
    }

    if (unit == 'C' || unit == 'c') {
        printf("%.2f C = %.2f F\n", value, value * 9.0 / 5.0 + 32.0);
    } else if (unit == 'F' || unit == 'f') {
        printf("%.2f F = %.2f C\n", value, (value - 32.0) * 5.0 / 9.0);
    } else {
        fprintf(stderr, "Unit must be C or F.\n");
        return 1;
    }
    return 0;
}
