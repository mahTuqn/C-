#include<bits/stdc++.h>
using namespace std;
long long tinhtong(int n) {
	if(n==1) {
		return 1;
	}
	else {
		return n*n*n+tinhtong(n-1);
	}
}
int main() {
	int n;cin>>n;
	cout<<tinhtong(n)<<endl;
}