#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n);
	long long t=a[0];
	int cnt=1;
	for(int i=1;i<n;i++) {
		if(a[i]>=t) {
			cnt++;
			t+=a[i];
		}
	}
	cout<<cnt<<endl;
}