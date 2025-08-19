#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int b[n];
	int sum=a[0];
	for(int i=1;i<=n-1;i++) {
		cin>>b[i];
		if(b[i]==1) {
			sum+=a[i];
		}
		else {
			sum-=a[i];
		}
	}
	cout<<sum<<endl;
}