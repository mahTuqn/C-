#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int &x:a) {
		cin>>x;
	}
	int sum=0;
	for(int i=0;i<k;i++) {
		sum+=a[i];
	}
	cout<<sum<<" ";
	for(int i=k;i<n;i++) {
		sum=sum-a[i-k]+a[i];
		cout<<sum<<" ";
	}
}