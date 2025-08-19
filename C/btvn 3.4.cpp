#include <stdio.h>
#include <math.h>

int main() {
    double r;
    scanf("%lf", &r);
    double surface_area = 4 * M_PI * r * r;
    double volume = (4.0 / 3.0) * M_PI * r * r * r;
    printf("S = %.2lf\n", surface_area);
    printf("V = %.2lf\n", volume);
    return 0;
}
