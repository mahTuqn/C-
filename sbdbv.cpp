#include <bits/stdc++.h>
using namespace std;
int  partition(int a[],int l,int r) {
	int pivot=a[r];
	int i=l-1;
	for(int j=l;j<r;j++) {
		if(a[j]<=pivot) {
			i++;
			swap(a[j],a[i]);
		}
	}
	i++;
	swap(a[i],a[r]);
	return i;
}
void quicksort(int a[],int l,int r) {
	if(l>=r) {
		return ;
	}
	int p=partition(a,l,r);
	quicksort(a,l,p-1);
	quicksort(a,p+1,r);
}
int main() {
    int n;
    cin >> n;

    if (n <= 0) return 0;  
	int a[n];
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
	quicksort(a,0,n-1);

    
    if (n < 3) {
       
        if (n == 1) {
            cout << a[n-1] << endl;
        } else if (n == 2) {
            cout << a[n-1] << " " << a[n-2] << endl;
        }
    } else {
       
        cout << a[n-1] << " " << a[n-2] << " " << a[n-3] << endl;
    }

    return 0;
}
