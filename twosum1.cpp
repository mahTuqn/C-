#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int l=0,r=n-1;
	while(l<r) {
		if(a[l]+a[r]==k) {
			cout<<"yes"<<endl;
			return 0;
		}
		else if(a[l]+a[r]<k) {
			l++;
		}
		else {
			r--;
		}
	}
	cout<<"no"<<endl;
}