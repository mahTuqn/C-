// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 7:Xây dựng hàm sắp xếp mảng theo thuật toán sắp xếp lựa chọn
#include <stdio.h>
void selectionSort(int arr[], int n) {
    int i, j, min_idx;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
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
		selectionSort(a,n);
		for(int i=0;i<n;i++) {
			printf("%d ",a[i]);
		}
		printf("\n");
	}
}
