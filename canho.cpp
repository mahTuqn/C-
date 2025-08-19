#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,m,k;
	cin>>n>>m>>k;
	int a[n],b[m];
	for(int&x:a) {
		cin>>x;
	}
	for(int&x:b) {
		cin>>x;
	}
	sort(a,a+n);
	sort(b,b+m);
	int i=0,j=0,cnt=0;
	while(i<n && j<m) {
		if(a[i]>=b[j]-k && a[i]<=b[j]+k) {
			cnt++;
			i++;
			j++;
		}
		else if(a[i]<b[j]-k) {
			i++;
		}
		else if(a[i]>b[j]+k) {
			j++;
		}
	}
	cout<<cnt<<endl;
}