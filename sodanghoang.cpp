#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		for(int a=n/3;a>=0;a--) {
			int tmp=n-3*a;
			if(tmp%5==0) {
				for(int i=0;i<3*a;i++) {
					cout<<"5";
				}
				for(int i=0;i<tmp;i++) {
					cout<<"3";
				}
				break;
			}
		}
		cout<<endl;
	}
}