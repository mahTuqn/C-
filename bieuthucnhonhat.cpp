#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n,greater<int>());
	int sum=0;
	for(int i=0;i<n;i++) {
		if(i<=k) {
			sum+=a[i];	
		}
		else {
			sum-=a[i];
		}
	}
	cout<<sum<<endl;
}