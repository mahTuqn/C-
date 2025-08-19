
// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 8:Xây dựng hàm sắp xếp mảng theo thuật toán sắp xếp chèn
#include <stdio.h>
void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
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
		insertionSort(a,n);
		for(int i=0;i<n;i++) {
			printf("%d ",a[i]);
		}
		printf("\n");
	}
}
