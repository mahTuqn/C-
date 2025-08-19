#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int sum=0,res=INT_MIN,l=0;
	for(int i=0;i<n;i++) {
		sum+=a[i];
		while(sum>k) {
			sum-=a[l];
			l++;
		}
		res=max(res,i-l+1);
	}
	cout<<res<<endl;
}