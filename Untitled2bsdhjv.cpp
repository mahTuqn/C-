#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int sum=0;
	sort(a,a+n,greater<int>());
	for(int i=0;i<n;i++) {
		if(a[i]-i>=0) {
			sum=sum+a[i]-i;
		}
		else {
			break;
		}
	}
	cout<<sum<<endl;
}