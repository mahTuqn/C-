#include<bits/stdc++.h>
using namespace std;
int le=0,chan=0;
void tong(int n) {
	if(n==0) {
		cout<<le<<" "<<chan;
		return;
	}
	else {
		if(n%2==0) {
			chan+=n%10;
		}
		else {
			le+=n%10;
		}
		tong(n/10);
	}
}
int main() {
	int n;cin>>n;
	tong(n);
}