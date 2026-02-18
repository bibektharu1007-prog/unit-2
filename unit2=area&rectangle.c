#include <stdio.h>

int main() {
    const float L = 10, B = 5;
    float area, peri;

    area = L * B;
    peri = 2 * (L + B);

    printf("Area = %.2f\nPerimeter = %.2f", area, peri);
    return 0;
}
