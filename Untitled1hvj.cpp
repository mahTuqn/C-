#include <stdio.h>
#include <math.h>

double f(double x) {
    return sin(x*x) / exp(x);
}

double trapezoidal_rule(double a, double b, int n) {
    double h = (b - a) / n;
    double s = (f(a) + f(b)) / 2;
    for (int i = 1; i < n; i++) {
        s += f(a + i*h);
    }
    return h * s;
}

int main() {
    double tolerance = 1e-4;
    int n = 10000;
    double integral = trapezoidal_rule(0, 1, n);
    while (1) {
        n *= 2;
        double new_integral = trapezoidal_rule(0, 1, n);
        if (fabs(new_integral - integral) < tolerance) {
            break;
        }
        integral = new_integral;
    }
    printf("Gia tri cua tich phan la: %f\n", integral);
    return 0;
}