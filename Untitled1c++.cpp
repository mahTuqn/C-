#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int l=1,r=n-1;
	int sum1=0,sum2=0,cnt1=1,cnt2=1;
	for(int i=0;i<=n/2;i++) {
		if(sum1/2<sum2) {
			sum1+=a[l];
			cnt1++;
			l++;
		}
		else if(sum2<sum1/2) {
			sum2+=a[r];
			cnt2++;
			r--;
		}
		else {
			cnt1++;
			sum1+=a[l];
			sum2+=a[r];
			r--;
			l++;
		}
	}
	cout<<cnt1<<" "<<cnt2;
}