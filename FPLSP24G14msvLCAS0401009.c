// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 9:Xây dựng hàm sắp xếp mảng theo thuật toán sắp xếp đổi chỗ trực tiếp
#include <stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void straightSelectionSort(int arr[], int n) {
    int i, j, min_idx;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            swap(&arr[i], &arr[min_idx]);
        }
    }
}

int main() {
	int t;
    scanf("%d",&t);
    while(t--) {
    	int n;
    	scanf("%d",&n);
    	int a[n];
    	for(int i=0;i<n;i++) {
    		scanf("%d",&a[i]);
		}
		straightSelectionSort(a,n);
		for(int i=0;i<n;i++) {
			printf("%d ",a[i]);
		}
		printf("\n");
	}
}
