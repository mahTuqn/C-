#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	for(int i=0;i<n;i++) {
		if(i==0 && a[i+1]*a[i]<0) {
			cout<<a[i]<<" ";
		} 
		else if(i==n-1 && a[i]*a[i-1]<0) {
			cout<<a[i]<<" ";
		}
		else if(a[i]*a[i-1]<0 && a[i]*a[i+1]<0) {
			cout<<a[i]<<" ";
		}
	}
}