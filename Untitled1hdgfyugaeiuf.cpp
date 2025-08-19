#include<bits/stdc++.h>
using namespace std;
long long res[22];
void init() {
	res[0]=1;
	for(int i=1;i<22;i++) {
		res[i]=i*res[i-1];
	}
}
void solve() {
	int n,r,g,b;
	cin>>n>>r>>g>>b;
	long long tmp=0;
	for(int R=n;R>=r;R--) {
		for(int G=n-r;G>=g;G--) {
			int B=n-R-G;
			if(B>=b) {
				tmp+=res[n]/(res[R]*res[G]*res[B]);
			}
		}
	}
	cout<<tmp;
}
int main() {
	init();
	solve();
}