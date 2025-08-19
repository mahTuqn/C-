#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n);
	int min_sum=1;
	for(int i=0;i<n;i++) {
		if(min_sum<a[i]) {
			cout<<min_sum<<endl;
			return 0;
		}
		min_sum+=a[i];
	}
	cout<<min_sum<<endl;
}