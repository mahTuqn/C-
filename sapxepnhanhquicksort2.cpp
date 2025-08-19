#include<bits/stdc++.h>
using namespace std;
int partition2(int a[],int l,int r) {
	int i=l-1;
	int j=r+1;
	int pivot=a[l];
	while(1) {
		do{
			i++;
		}while(a[i]<pivot);
		do{
			j--;
		}while(a[j]>pivot);
		if(i<j) {
			swap(a[i],a[j]);
		}
		else {
			return j;
		}
	}
}
void quicksort2(int a[],int l,int r) {
	if(l>=r) {
		return;
	}
	int p=partition2(a,l,r);
	quicksort2(a,l,p);
	quicksort2(a,p+1,r);
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	quicksort2(a,0,n-1);
	for(int i=0;i<n;i++) {
		cout<<a[i]<<" ";
	}
}  