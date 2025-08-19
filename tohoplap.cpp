#include<bits/stdc++.h>
using namespace std;
int n,k;
string s;
string a[100],x[100];
vector<string>v;
void ktao() {
	cin>>s;
	for(int i=0;i<n;i++) {
		a[i+1]=s[i];
	}
}
void Try(int i,int pos) {
	for(int j=pos;j<=n;j++) {
		x[i]=a[j];
		if(i==k) {
			string tmp="";
			for(int l=1;l<=i;l++) {
				tmp+=x[l];
			}	
			v.push_back(tmp);
		}
		else {
			Try(i+1,j);
		}
	}
}
int main() {
	cin>>n>>k;
	ktao();
	Try(1,1);
	for(string x:v) {
		cout<<x<<endl;
	}
}