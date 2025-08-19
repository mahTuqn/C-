#include<bits/stdc++.h>
using namespace std;
using ll= long long;
ll pow1(int a,int b) {
	ll res=1;
	while(b) {
		if(b%2==1) {
			res*=a;
		}
		b/=2;
		a*=a;
	}
	return res;
}
int main() {
	int a,b;cin>>a>>b;
	cout<<pow1(a,b)<<endl;
}