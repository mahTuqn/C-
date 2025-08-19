#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int n1=abs(a[0]+a[1]),n2=abs(a[n-1]+a[n-2]);
	cout<<max(n1,n2)<<endl;
}