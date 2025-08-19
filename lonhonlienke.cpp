#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	for(int i=0;i<n;i++) {
		if(i==0 || i==n-1) {
			continue;
		}
		else if(a[i]>a[i-1] && a[i]>a[i+1]) {
			cout<<a[i]<<" ";
		}
	}
}