#include <stdio.h>

int main(void)
{
    double length, width;

    printf("Enter length and width: ");
    if (scanf("%lf %lf", &length, &width) != 2 ||
        length < 0 || width < 0) {
        printf("Enter valid non-negative dimensions.\n");
        return 1;
    }

    printf("Area of the rectangle: %.2f\n", length * width);

    return 0;
}