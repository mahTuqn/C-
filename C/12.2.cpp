#include <stdio.h>
double* maximum(double* a, int size) {
    if (size <= 0) {
        return NULL;
    }
    double* max = &a[0];
    for (int i = 1; i < size; i++) {
        if (a[i] > *max) {
            max = &a[i];
        }
    }
    return max;
}
int main() {
	int n;scanf("%d",&n);
    double a[n];
    for(int i=0;i<n;i++) {
    	scanf("%lf",&a[i]);
	}
    double* maxVal = maximum(a, n);
    if (maxVal != NULL) {
        printf("Gia tri lon nhat trong mang: %.2f\n", *maxVal);
    } else {
        printf("Empty.\n");
    }

    return 0;
}
