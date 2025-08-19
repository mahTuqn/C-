#include<bits/stdc++.h>
using namespace std;
bool check(int m,int s) {
	if(m==0) {
		return false;
	}
	else if(m!=0 && s==0) {
		return false;
	}
	else if(9*m<s) {
		return false;
	}
	return true;
}
int main() {
	int m,s;
	cin>>m>>s;
	if(!check(m,s)) {
		cout<<"NOT FOUND"<<endl;
		return 0;
	}
	int tmp=s;
	int lon[m]={0},be[m]={0};
	for(int i=0;i<m;i++) {
		if(s>=9) {
			lon[i]=9;
			s-=9;
		}
		else if(s!=0){
			lon[i]=s;
			s=0;
		}
		else {
			break;
		}
	}
	tmp-=1;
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
	cout<<endl;
	for(int x:be) {
		cout<<x;
	}
}