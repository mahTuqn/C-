#include<bits/stdc++.h>
using namespace std;
int main() {
	int m,s;
	cin>>m>>s;
	if(9*m<s || (m>1 && s==0)) {
		cout<<"-1 -1"<<endl;
		return 0;
	}
	int tmp=s;
	int lon[m]={0};
	int be[m]={0};
	for(int i=0;i<m;i++) {
		if(s>=9) {
			lon[i]=9;
			s-=9;
		}
		else if(s!=0) {
			lon[i]=s;
			s=0;
		}
		else {
			break;
		}
	}
	tmp--;
	for(int i=m-1;i>0;i--) {
		if(tmp>=9) {
			be[i]=9;
			tmp-=9;
		}
		else if(tmp!=0) {
			be[i]=tmp;
			tmp=0;
		}
		else {
			break;
		}
	}
	be[0]=tmp+1;
	for(int x:lon) {
		cout<<x;
	}
	cout<<" ";
	for(int x:be) {
		cout<<x;
	}
}