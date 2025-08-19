#include <stdio.h>
#include <math.h>
double f(double c) {
    return sin(c * c) / exp(c);
}
double integrate(double a, double b, double c) {
    int n = 1;
    double h = (b - a);
    double s = (f(a) + f(b)) * h / 2;
    double p;
    while (1) {
        p = s;
        n *= 2;
        h /= 2;
        double sum = 0;
        int i = 1;
        while (i < n) {
            sum += f(a + i * h);
            i += 2;
        }
        s = (p / 2) + (h * sum);
        if (fabs(s - p) < c) {
            break;
        }
    }
    return s;
}
int main() {
    double a = 0, b = 1, c = 1e-4;
    double result = integrate(a, b, c);
    printf("%.6f\n", result);
    return 0;
}
