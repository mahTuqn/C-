#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	int min_pos=INT_MAX,max_value=INT_MIN;
	int res1,res2;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		if(a[i]<=min_pos) {
			min_pos=a[i];
			res1=i;
		}
		if(a[i]>max_value) {
			max_value=a[i];
			res2=i;
		}
	}
	cout<<res1<<" "<<res2<<" ";
}