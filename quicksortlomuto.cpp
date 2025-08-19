#include<bits/stdc++.h>
using namespace std;
void partition(int a[],int l,int r) {
	int pivot=a[r];
	int i=l-1;
	for(int j=l;j<r;j++) {
		if(a[j]<pivot) {
			i++;
			swap(a[i],a[j]);
		}
	}
	i++;
	swap(a[i],a[r]);
	for(int j=l;j<=r;j++) {
		if(i==j) {
			cout<<"["<<a[j]<<"]"<<" ";
		}
		else {
			cout<<a[j]<<" ";
		}
	}
}	
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		partition(a,0,n-1);
	}
}