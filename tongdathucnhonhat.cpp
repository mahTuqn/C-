#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	for(int i=1;i<=t;i++) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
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
		cout<<"Test "<<t<<":"<<endl;
		cout<<sum<<endl;
	}
}