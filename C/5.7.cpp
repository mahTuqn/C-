#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    // Declare variables
    float x, y, z, F;
    
    // Input values for x, y, z
    printf("Nhap x: ");
    scanf("%f", &x);
    printf("Nhap y: ");
    scanf("%f", &y);
    printf("Nhap z: ");
    scanf("%f", &z);

    // Calculate the expression
    F = (x + y + sqrt(z)) / (x * x + y * y + 1) - fabs(sin(x) - z * cos(y));

    // Output the result
    printf("Gia tri cua F la: %f\n", F);
    
    return 0;
}
