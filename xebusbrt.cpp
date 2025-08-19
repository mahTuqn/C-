#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int ans=INT_MAX,cnt=1;
	for(int i=1;i<n;i++) {
		if(ans>a[i]-a[i-1]) {
			ans=a[i]-a[i-1];
		}
		else if(ans==a[i]-a[i-1]) {
			cnt++;
		}
		else {
			continue;
		}
	}
	cout<<ans<<" "<<cnt<<endl;
}