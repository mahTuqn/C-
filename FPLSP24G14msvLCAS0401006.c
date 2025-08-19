// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 6:Xây dựng hàm sắp xếp mảng theo thuật toán sắp xếp nổi bọt
#include <stdio.h>
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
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
		bubbleSort(a,n);
		for(int i=0;i<n;i++) {
			printf("%d ",a[i]);
		}
		printf("\n");
	}
}
