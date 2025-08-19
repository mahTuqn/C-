#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	char d[256]={0};
	for(char x:s) {
		d[x]++;
	}
	int tansuatle=0;
	for(int i=0;i<256;i++) {
		if(d[i]>0 && d[i]%2==1) {
			tansuatle++;
		}
	}
	if(tansuatle==0 || tansuatle%2==1) {
		cout<<"1"<<endl;
	}
	else {
		cout<<"2"<<endl;
	}
}