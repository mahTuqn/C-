#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int prefix[n];
	prefix[0]=a[0];
	for(int i=1;i<n;i++) {
		prefix[i]=prefix[i-1]+a[i];
	}
	for(int x:prefix) {
		cout<<x<<" ";
	}
}